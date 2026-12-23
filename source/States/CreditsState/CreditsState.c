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

#include <Actor.h>
#include <Keypad.h>
#include <Singleton.h>
#include <TitleScreenState.h>
#include <VUEngine.h>

#include "CreditsState.h"

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' DECLARATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

extern StageROMSpec CreditsStage;

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' PUBLIC METHODS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

bool CreditsState::onEvent(ListenerObject eventFirer, uint16 eventCode)
{
	switch(eventCode)
	{
		case kEventEffectFadeInComplete:
		{
			this->fadeInComplete = true;

			Keypad::enable();

			return false;
		}

		case kEventEffectFadeOutComplete:
		{
			VUEngine::changeState(GameState::safeCast(TitleScreenState::getInstance()));

			return false;
		}
	}

	return Base::onEvent(this, eventFirer, eventCode);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void CreditsState::enter(ListenerObject owner)
{
	Base::enter(this, owner);

	CreditsState::configureStage(this, (StageSpec*)&CreditsStage, NULL);

	this->remainingFrames = CREDITS_LENGTH;
	this->isPaused = false;
	this->fadeInComplete = false;

	this->pauseButtonActor = CreditsState::getActorByName(this, "Pause");
	this->resumeButtonActor = CreditsState::getActorByName(this, "Resume");
	this->backButtonActor = CreditsState::getActorByName(this, "Back");

	// The buttons are only shown while paused
	Actor::hide(this->pauseButtonActor);
	Actor::hide(this->resumeButtonActor);
	Actor::hide(this->backButtonActor);

	// This starts animations and messaging
	CreditsState::startClocks(this);

	// Only register when a button is pressed
	Keypad::registerInput(__KEY_PRESSED);

	// The user input is enabled once the screen has faded in
	Keypad::disable();

	CreditsState::fadeIn(this, __FADE_DELAY);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void CreditsState::execute(ListenerObject owner)
{
	Base::execute(this, owner);

	if(this->isPaused)
	{
		return;
	}

	if(0 < this->remainingFrames)
	{
		this->remainingFrames--;
	}
	else
	{
		this->remainingFrames = CREDITS_LENGTH;

		CreditsState::backToTitleScreen(this);
	}
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void CreditsState::processUserInput(const UserInput* userInput)
{
	if(K_A & userInput->pressedKey)
	{
		this->isPaused = !this->isPaused;

		Actor::pauseAnimation(CreditsState::getActorByName(this, "Image"), this->isPaused);

		Actor::hide(this->pauseButtonActor);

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
	else if(this->fadeInComplete && this->isPaused && 0 != userInput->pressedKey)
	{
		CreditsState::backToTitleScreen(this);
	}
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' PRIVATE METHODS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void CreditsState::constructor()
{
	// Always explicitly call the base's constructor
	Base::constructor();

	this->pauseButtonActor = NULL;
	this->resumeButtonActor = NULL;
	this->backButtonActor = NULL;
	this->remainingFrames = CREDITS_LENGTH;
	this->isPaused = false;
	this->fadeInComplete = false;
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void CreditsState::destructor()
{
	// Always explicitly call the base's destructor
	Base::destructor();
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void CreditsState::backToTitleScreen()
{
	Keypad::disable();

	CreditsState::fadeOut(this, __FADE_DELAY);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
