/*
 * DaumenKinosaurier – VUEdition
 *
 * © Marten Reiß and Christian Radke
 *
 * For the full copyright and license information, please view the LICENSE file
 * that was distributed with this source code.
 */

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// INCLUDES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

#include <AnimationController.h>
#include <GameEvents.h>
#include <GameMessages.h>
#include <Sprite.h>
#include <Telegram.h>
#include <VirtualList.h>
#include <VirtualNode.h>

#include "AnimatedImage.h"

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' PUBLIC METHODS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void AnimatedImage::constructor(const AnimatedImageSpec* animatedImageSpec, int16 internalId, const char* const name)
{
	// Always explicitly call the base's constructor
	Base::constructor((ActorSpec*)&animatedImageSpec->actorSpec, internalId, name);

	this->pendingAnimatedImageSpec = NULL;
	this->pendingAnimationName = NULL;
	this->spritesBeingDestroyed = 0;
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void AnimatedImage::destructor()
{
	// Always explicitly call the base's destructor
	Base::destructor();
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

bool AnimatedImage::onEvent(ListenerObject eventFirer, uint16 eventCode)
{
	switch(eventCode)
	{
		case kEventComponentDestroyed:
		{
			// Sprites are destroyed while rendering, so the new clip is loaded afterwards
			if(0 < this->spritesBeingDestroyed && 0 == --this->spritesBeingDestroyed)
			{
				AnimatedImage::sendMessageToSelf(this, kMessageAnimatedImageLoadClip, 1, 0);
			}

			return false;
		}
	}

	return Base::onEvent(this, eventFirer, eventCode);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

bool AnimatedImage::handleMessage(Telegram telegram)
{
	switch(Telegram::getMessage(telegram))
	{
		case kMessageAnimatedImageLoadClip:
		{
			AnimatedImage::loadPendingClip(this);
			return true;
		}
	}

	return Base::handleMessage(this, telegram);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void AnimatedImage::changeClip(const AnimatedImageSpec* animatedImageSpec, const char* animationName)
{
	if(NULL == animatedImageSpec)
	{
		return;
	}

	this->pendingAnimatedImageSpec = animatedImageSpec;
	this->pendingAnimationName = animationName;

	// The current clip's sprites are still being destroyed: the latest clip is loaded once they are gone
	if(0 < this->spritesBeingDestroyed)
	{
		return;
	}

	AnimatedImage::stopAnimation(this);
	AnimatedImage::discardMessages(this, kMessageAnimatedImageLoadClip);

	/*
	 * Two clips don't fit in TILE memory at the same time. The removed sprites are destroyed, and their tiles
	 * released, over the next renderings, so wait for all of them before loading the new clip.
	 */
	VirtualList sprites = AnimatedImage::getComponents(this, kSpriteComponent);

	for(VirtualNode node = VirtualList::begin(sprites); NULL != node; node = VirtualNode::getNext(node))
	{
		Sprite sprite = Sprite::safeCast(VirtualNode::getData(node));

		Sprite::addEventListener(sprite, ListenerObject::safeCast(this), kEventComponentDestroyed);
		this->spritesBeingDestroyed++;
	}

	AnimatedImage::removeComponents(this, kSpriteComponent);

	if(0 == this->spritesBeingDestroyed)
	{
		AnimatedImage::sendMessageToSelf(this, kMessageAnimatedImageLoadClip, 1, 0);
	}
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

int32 AnimatedImage::getNumberOfFrames()
{
	Sprite sprite = Sprite::safeCast(AnimatedImage::getComponentAtIndex(this, kSpriteComponent, 0));

	if(isDeleted(sprite))
	{
		return 0;
	}

	AnimationController animationController = Sprite::getAnimationController(sprite);

	if(isDeleted(animationController))
	{
		return 0;
	}

	return AnimationController::getNumberOfFrames(animationController);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' PRIVATE METHODS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void AnimatedImage::loadPendingClip()
{
	if(NULL == this->pendingAnimatedImageSpec)
	{
		return;
	}

	AnimatedImage::setSpec(this, (ActorSpec*)&this->pendingAnimatedImageSpec->actorSpec);
	AnimatedImage::addComponents(this, this->pendingAnimatedImageSpec->actorSpec.componentSpecs, kSpriteComponent);
	AnimatedImage::playAnimation(this, this->pendingAnimationName);

	this->pendingAnimatedImageSpec = NULL;
	this->pendingAnimationName = NULL;

	AnimatedImage::fireEvent(this, kEventAnimatedImageClipLoaded);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
