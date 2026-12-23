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
#include <Math.h>
#include <Singleton.h>
#include <Telegram.h>

#include "CustomCameraEffectManager.h"

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' PUBLIC METHODS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

bool CustomCameraEffectManager::handleMessage(Telegram telegram)
{
	switch(Telegram::getMessage(telegram))
	{
		case kShake:
		{
			CustomCameraEffectManager::shake(this);
			return true;
		}
	}

	return Base::handleMessage(this, telegram);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void CustomCameraEffectManager::startEffect(int32 effect, va_list args)
{
	switch(effect)
	{
		case kShake:
		{
			CustomCameraEffectManager::startShaking(this, va_arg(args, int32));
			break;
		}

		default:
		{
			Base::startEffect(this, effect, args);
			break;
		}
	}
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void CustomCameraEffectManager::stopEffect(int32 effect)
{
	switch(effect)
	{
		case kShake:
		{
			CustomCameraEffectManager::stopShaking(this);
			break;
		}

		default:
		{
			Base::stopEffect(this, effect);
			break;
		}
	}
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' PRIVATE METHODS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void CustomCameraEffectManager::constructor()
{
	// Always explicitly call the base's constructor
	Base::constructor();

	this->lastShakeOffset = Vector3D::zero();
	this->shakeTimeLeft = 0;
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void CustomCameraEffectManager::destructor()
{
	// Always explicitly call the base's destructor
	Base::destructor();
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void CustomCameraEffectManager::startShaking(int32 duration)
{
	this->shakeTimeLeft = duration;
	this->lastShakeOffset = (Vector3D){__PIXELS_TO_METERS(SHAKE_OFFSET), 0, 0};

	// Discard pending messages from a previously started effect
	CustomCameraEffectManager::discardMessages(this, kShake);

	// Start right away
	CustomCameraEffectManager::sendMessageToSelf(this, kShake, 0, 0);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void CustomCameraEffectManager::stopShaking()
{
	this->shakeTimeLeft = 0;
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void CustomCameraEffectManager::shake()
{
	if(0 >= this->shakeTimeLeft)
	{
		// Center the camera again
		this->lastShakeOffset = Vector3D::zero();
		Camera::setPosition(Camera::getInstance(), Vector3D::zero(), false);

		return;
	}

	int32 nextShakeDelay = MINIMUM_SHAKE_DELAY + Math::random(Math::randomSeed(), SHAKE_DELAY_DELTA);

	this->shakeTimeLeft = (this->shakeTimeLeft <= nextShakeDelay) ? 0 : this->shakeTimeLeft - nextShakeDelay;

	// Move the camera to the other side
	this->lastShakeOffset.x = -this->lastShakeOffset.x;
	Camera::translate(Camera::getInstance(), this->lastShakeOffset, false);

	CustomCameraEffectManager::sendMessageToSelf(this, kShake, nextShakeDelay, 0);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
