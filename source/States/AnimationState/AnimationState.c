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

#include <Camera.h>
#include <CreditsState.h>
#include <CustomCameraEffectManager.h>
#include <GameEvents.h>
#include <GameMessages.h>
#include <Keypad.h>
#include <Singleton.h>
#include <Stage.h>
#include <Telegram.h>
#include <TitleScreenState.h>
#include <VUEngine.h>

#include "AnimationState.h"

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' MACROS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// Duration of the camera shake when the volcano erupts (in ms)
#define VOLCANO_SHAKE_DURATION		800

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' DECLARATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

extern StageROMSpec AnimationStage;
extern AnimatedImageROMSpec BananaActorSpec;
extern ActorSpec CreditsTextActorSpec;
extern ActorSpec EndeActorSpec;
extern AnimatedImageROMSpec RexActorSpec;
extern AnimatedImageROMSpec VertigoActorSpec;
extern AnimatedImageROMSpec VolcanoActorSpec;

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' PUBLIC METHODS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

bool AnimationState::onEvent(ListenerObject eventFirer, uint16 eventCode)
{
	switch(eventCode)
	{
		case kEventEffectFadeInComplete:
		{
			Keypad::enable();

			return false;
		}

		case kEventEffectFadeOutComplete:
		{
			VUEngine::changeState(this->nextState);

			return false;
		}

		case kEventAnimationCompleted:
		{
			if(ListenerObject::safeCast(this->image) == eventFirer)
			{
				AnimationState::playNextSequence(this);

				return true;
			}

			if(ListenerObject::safeCast(AnimationState::getActorByName(this, "Ende")) == eventFirer)
			{
				// The credits' text doesn't fit in TILE memory with "Ende", so wait for it to be gone
				Actor ende = Actor::safeCast(eventFirer);
				Actor::addEventListener(ende, ListenerObject::safeCast(this), kEventActorDeleted);
				Actor::deleteMyself(ende);

				return false;
			}

			if(ListenerObject::safeCast(AnimationState::getActorByName(this, "Credits")) == eventFirer)
			{
				AnimationState::fadeOutTo(this, GameState::safeCast(CreditsState::getInstance()));

				return false;
			}

			break;
		}

		case kEventActorDeleted:
		{
			AnimationState::sendMessageToSelf
			(
				this, kMessageAnimationStateShowCreditsText, VUEngine::getGameFrameDuration(), 0
			);

			return false;
		}

		case kEventAnimatedImageClipLoaded:
		{
			if(this->isPaused)
			{
				Actor::pauseAnimation(this->image, true);
			}

			if(kAnimationSequenceVolcano == this->currentSequence)
			{
				// "Ende" fades in once the volcano's sprites have replaced the previous ones
				PositionedActor positionedActor =
				{
					&EndeActorSpec, {-106, -58, -1}, {0, 0, 0}, {1, 1, 1}, 0, "Ende", NULL, NULL, true
				};

				Actor ende = Stage::spawnChildActor(this->stage, &positionedActor, true);
				Actor::addEventListener(ende, ListenerObject::safeCast(this), kEventAnimationCompleted);
			}

			return true;
		}
	}

	return Base::onEvent(this, eventFirer, eventCode);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

bool AnimationState::handleMessage(Telegram telegram)
{
	switch(Telegram::getMessage(telegram))
	{
		case kMessageAnimationStateShowCreditsText:
		{
			PositionedActor positionedActor =
			{
				&CreditsTextActorSpec, {-112, -38, -1}, {0, 0, 0}, {1, 1, 1}, 0, "Credits", NULL, NULL, true
			};

			Actor credits = Stage::spawnChildActor(this->stage, &positionedActor, true);
			Actor::addEventListener(credits, ListenerObject::safeCast(this), kEventAnimationCompleted);

			this->currentSequence = kAnimationSequenceCredits;

			return true;
		}
	}

	return Base::handleMessage(this, telegram);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void AnimationState::enter(ListenerObject owner)
{
	Base::enter(this, owner);

	AnimationState::configureStage(this, (StageSpec*)&AnimationStage, NULL);

	this->currentSequence = kAnimationSequenceRexScream;
	this->isPaused = false;
	this->nextState = NULL;

	this->image = AnimatedImage::safeCast(AnimationState::getActorByName(this, "Image"));
	this->resumeButtonActor = AnimationState::getActorByName(this, "Resume");
	this->backButtonActor = AnimationState::getActorByName(this, "Back");

	// The movie advances when each sequence's animation is over
	AnimatedImage::addEventListener(this->image, ListenerObject::safeCast(this), kEventAnimationCompleted);
	AnimatedImage::addEventListener(this->image, ListenerObject::safeCast(this), kEventAnimatedImageClipLoaded);

	// The buttons are only shown while paused
	Actor::hide(this->resumeButtonActor);
	Actor::hide(this->backButtonActor);

	// This starts animations and messaging
	AnimationState::startClocks(this);

	// Only register when a button is pressed
	Keypad::registerInput(__KEY_PRESSED);

	// The user input is enabled once the screen has faded in
	Keypad::disable();

	AnimationState::fadeIn(this, __FADE_DELAY);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void AnimationState::exit(ListenerObject owner)
{
	Camera::stopEffect(Camera::getInstance(), kShake);

	// Don't let the delayed messages of this visit reach the next one
	AnimationState::discardMessages(this, kMessageAnimationStateShowCreditsText);

	// Always call the base implementation!
	Base::exit(this, owner);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void AnimationState::processUserInput(const UserInput* userInput)
{
	if(K_A & userInput->pressedKey)
	{
		AnimationState::togglePause(this);
	}
	else if(this->isPaused && (K_B & userInput->pressedKey))
	{
		AnimationState::fadeOutTo(this, GameState::safeCast(TitleScreenState::getInstance()));
	}
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' PRIVATE METHODS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void AnimationState::constructor()
{
	// Always explicitly call the base's constructor
	Base::constructor();

	this->image = NULL;
	this->resumeButtonActor = NULL;
	this->backButtonActor = NULL;
	this->nextState = NULL;
	this->isPaused = false;
	this->currentSequence = kAnimationSequenceRexScream;

	// Nothing in the movie moves or collides
	this->updatePhysics = false;
	this->processCollisions = false;
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void AnimationState::destructor()
{
	// Always explicitly call the base's destructor
	Base::destructor();
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void AnimationState::fadeOutTo(GameState nextState)
{
	Keypad::disable();

	this->nextState = nextState;

	AnimationState::fadeOut(this, __FADE_DELAY);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void AnimationState::playNextSequence()
{
	switch(this->currentSequence)
	{
		case kAnimationSequenceRexScream:
		{
			AnimatedImage::changeClip(this->image, &BananaActorSpec, "Default");
			break;
		}

		case kAnimationSequenceBanana:
		{
			AnimatedImage::changeClip(this->image, &RexActorSpec, "Run");
			break;
		}

		case kAnimationSequenceRexRun:
		{
			AnimatedImage::changeClip(this->image, &VertigoActorSpec, "Default");
			break;
		}

		case kAnimationSequenceVertigo:
		{
			AnimatedImage::changeClip(this->image, &VolcanoActorSpec, "Loop");

			Camera::startEffect(Camera::getInstance(), kShake, VOLCANO_SHAKE_DURATION);
			break;
		}

		default:
		{
			// The volcano loops until the end of the movie
			return;
		}
	}

	this->currentSequence++;
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void AnimationState::togglePause()
{
	this->isPaused = !this->isPaused;

	const char* actorNames[] = {"Image", "Ende", "Credits", NULL};

	for(int16 i = 0; NULL != actorNames[i]; i++)
	{
		Actor actor = AnimationState::getActorByName(this, actorNames[i]);

		if(!isDeleted(actor))
		{
			Actor::pauseAnimation(actor, this->isPaused);
		}
	}

	if(this->isPaused)
	{
		Actor::show(this->resumeButtonActor);
		Actor::show(this->backButtonActor);
	}
	else
	{
		Actor::hide(this->resumeButtonActor);
		Actor::hide(this->backButtonActor);
	}
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
