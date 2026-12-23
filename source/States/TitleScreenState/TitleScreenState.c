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
#include <AnimationState.h>
#include <GameMessages.h>
#include <ImageViewerState.h>
#include <Keypad.h>
#include <Singleton.h>
#include <Stage.h>
#include <Telegram.h>
#include <VUEngine.h>

#include "TitleScreenState.h"

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' DECLARATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

extern StageROMSpec TitleScreenStage;
extern ActorSpec CreditsActorSpec;
extern ActorSpec CreditsTextActorSpec;

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' PUBLIC METHODS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

bool TitleScreenState::onEvent(ListenerObject eventFirer, uint16 eventCode)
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
			VUEngine::changeState(this->nextState);

			return false;
		}

		case kEventAnimationCompleted:
		{
			if(ListenerObject::safeCast(TitleScreenState::getActorByName(this, "Logo")) == eventFirer)
			{
				// The "a flipbook by" intro is over, start the movie
				TitleScreenState::fadeOutTo(this, GameState::safeCast(AnimationState::getInstance()));

				return false;
			}

			if(ListenerObject::safeCast(TitleScreenState::getActorByName(this, "CredText")) == eventFirer)
			{
				// The last credits' page was passed
				TitleScreenState::showCreditsAnimation(this);

				return false;
			}

			break;
		}

		case kEventActorDeleted:
		{
			// The movie's image is gone, so there is TILE memory for the credits' animation
			TitleScreenState::sendMessageToSelf(this, kMessageTitleScreenShowCreditsAnimation, 120, 0);

			return false;
		}
	}

	return Base::onEvent(this, eventFirer, eventCode);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

bool TitleScreenState::handleMessage(Telegram telegram)
{
	switch(Telegram::getMessage(telegram))
	{
		case kMessageTitleScreenMenuSelection:
		{
			TitleScreenState::playSelectedOption(this);
			return true;
		}

		case kMessageTitleScreenShowCreditsText:
		{
			TitleScreenState::showCreditsText(this);
			return true;
		}

		case kMessageTitleScreenShowCreditsAnimation:
		{
			PositionedActor positionedActor =
			{
				&CreditsActorSpec, {0, 0, 0}, {0, 0, 0}, {1, 1, 1}, 0, "Image", NULL, NULL, true
			};

			Stage::spawnChildActor(this->stage, &positionedActor, true);
			return true;
		}
	}

	return Base::handleMessage(this, telegram);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void TitleScreenState::enter(ListenerObject owner)
{
	Base::enter(this, owner);

	TitleScreenState::configureStage(this, (StageSpec*)&TitleScreenStage, NULL);

	this->currentSelection = kMenuOptionPlayMovie;
	this->currentCreditsFrame = 0;
	this->mode = kModeMenu;
	this->fadeInComplete = false;
	this->isPaused = false;
	this->nextState = NULL;

	this->cursorActor = TitleScreenState::getActorByName(this, "Cursor");
	this->resumeButtonActor = TitleScreenState::getActorByName(this, "Resume");
	this->backButtonActor = TitleScreenState::getActorByName(this, "Back");
	this->nextButtonActor = TitleScreenState::getActorByName(this, "Next");

	// The buttons are only shown while playing
	Actor::hide(this->resumeButtonActor);
	Actor::hide(this->backButtonActor);
	Actor::hide(this->nextButtonActor);

	// This starts animations and messaging
	TitleScreenState::startClocks(this);

	// Only register when a button is pressed
	Keypad::registerInput(__KEY_PRESSED);

	// The user input is enabled once the screen has faded in
	Keypad::disable();

	TitleScreenState::fadeIn(this, __FADE_DELAY);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void TitleScreenState::exit(ListenerObject owner)
{
	// Don't let the delayed messages of this visit reach the next one
	TitleScreenState::discardMessages(this, kMessageTitleScreenMenuSelection);
	TitleScreenState::discardMessages(this, kMessageTitleScreenShowCreditsText);
	TitleScreenState::discardMessages(this, kMessageTitleScreenShowCreditsAnimation);

	// Always call the base implementation!
	Base::exit(this, owner);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void TitleScreenState::processUserInput(const UserInput* userInput)
{
	if((K_A | K_B | K_STA) & userInput->pressedKey)
	{
		if(kModeMenu == this->mode)
		{
			if(this->fadeInComplete && ((K_A | K_STA) & userInput->pressedKey))
			{
				TitleScreenState::selectMenuOption(this);
			}
		}
		else if(kMenuOptionPlayMovie == this->currentSelection && (K_A & userInput->pressedKey))
		{
			TitleScreenState::togglePause(this);
		}
		else if((this->isPaused || kMenuOptionCredits == this->currentSelection) && (K_B & userInput->pressedKey))
		{
			// Back to the menu
			TitleScreenState::fadeOutTo(this, GameState::safeCast(this));
		}
		else if(kMenuOptionCredits == this->currentSelection && (K_A & userInput->pressedKey))
		{
			TitleScreenState::showNextCreditsPage(this);
		}
	}
	else if(kModeMenu == this->mode && ((K_LU | K_RU | K_LT) & userInput->pressedKey))
	{
		this->currentSelection = 0 < this->currentSelection ? this->currentSelection - 1 : TITLE_SCREEN_MENU_OPTIONS - 1;

		TitleScreenState::moveCursor(this);
	}
	else if(kModeMenu == this->mode && ((K_LD | K_RD | K_RT) & userInput->pressedKey))
	{
		this->currentSelection = TITLE_SCREEN_MENU_OPTIONS - 1 > this->currentSelection ? this->currentSelection + 1 : 0;

		TitleScreenState::moveCursor(this);
	}
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' PRIVATE METHODS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void TitleScreenState::constructor()
{
	// Always explicitly call the base's constructor
	Base::constructor();

	this->cursorActor = NULL;
	this->resumeButtonActor = NULL;
	this->backButtonActor = NULL;
	this->nextButtonActor = NULL;
	this->nextState = NULL;
	this->fadeInComplete = false;
	this->isPaused = false;
	this->currentSelection = kMenuOptionPlayMovie;
	this->currentCreditsFrame = 0;
	this->mode = kModeMenu;
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void TitleScreenState::destructor()
{
	// Always explicitly call the base's destructor
	Base::destructor();
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void TitleScreenState::fadeOutTo(GameState nextState)
{
	Keypad::disable();

	this->nextState = nextState;

	TitleScreenState::fadeOut(this, __FADE_DELAY);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void TitleScreenState::moveCursor()
{
	Vector3D position = Vector3D::getFromScreenPixelVector((ScreenPixelVector){-174, -4 + this->currentSelection * 12, -1});

	Actor::setLocalPosition(this->cursorActor, &position);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void TitleScreenState::selectMenuOption()
{
	if(kMenuOptionAnimationGallery == this->currentSelection)
	{
		TitleScreenState::fadeOutTo(this, GameState::safeCast(ImageViewerState::getInstance()));
		return;
	}

	Keypad::disable();

	// Remove the menu
	Actor::deleteMyself(TitleScreenState::getActorByName(this, "Copyright"));
	Actor::deleteMyself(TitleScreenState::getActorByName(this, "Menu"));
	Actor::deleteMyself(this->cursorActor);
	this->cursorActor = NULL;

	Actor::playAnimation(TitleScreenState::getActorByName(this, "Logo"), "FadeOut");

	// Play the selected option once the logo has faded out
	TitleScreenState::sendMessageToSelf(this, kMessageTitleScreenMenuSelection, 750, 0);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void TitleScreenState::playSelectedOption()
{
	this->mode = kModePlaying;

	Actor logo = TitleScreenState::getActorByName(this, "Logo");

	switch(this->currentSelection)
	{
		default:
		case kMenuOptionPlayMovie:
		{
			Keypad::enable();

			// Play the "a flipbook by" intro, the movie starts when it is over
			Actor::addEventListener(logo, ListenerObject::safeCast(this), kEventAnimationCompleted);
			Actor::playAnimation(logo, "AFlipbBy");

			break;
		}

		case kMenuOptionCredits:
		{
			Actor::deleteMyself(logo);

			TitleScreenState::sendMessageToSelf(this, kMessageTitleScreenShowCreditsText, 120, 0);

			break;
		}
	}
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void TitleScreenState::togglePause()
{
	this->isPaused = !this->isPaused;

	const char* actorNames[] = {"Image", "Logo", "CredText", NULL};

	for(int16 i = 0; NULL != actorNames[i]; i++)
	{
		Actor actor = TitleScreenState::getActorByName(this, actorNames[i]);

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

void TitleScreenState::showCreditsText()
{
	Keypad::enable();

	PositionedActor positionedActor =
	{
		&CreditsTextActorSpec, {-112, -38, -1}, {0, 0, 0}, {1, 1, 1}, 0, "CredText", NULL, NULL, true
	};

	Actor creditsText = Stage::spawnChildActor(this->stage, &positionedActor, true);

	// The pages are turned by the user
	Actor::playAnimation(creditsText, "DfltAlt");
	Actor::pauseAnimation(creditsText, true);
	Actor::addEventListener(creditsText, ListenerObject::safeCast(this), kEventAnimationCompleted);

	Actor::show(this->nextButtonActor);
	Actor::show(this->backButtonActor);

	this->currentCreditsFrame = 0;
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void TitleScreenState::showNextCreditsPage()
{
	Actor creditsText = TitleScreenState::getActorByName(this, "CredText");

	if(isDeleted(creditsText))
	{
		return;
	}

	switch(this->currentCreditsFrame++)
	{
		case 4:
		{
			Actor::hide(this->nextButtonActor);
		}
		// fallthrough
		case 0:
		case 1:
		case 2:
		case 3:
		{
			Actor::nextFrame(creditsText);
			break;
		}
	}
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void TitleScreenState::showCreditsAnimation()
{
	Actor image = TitleScreenState::getActorByName(this, "Image");

	if(isDeleted(image))
	{
		return;
	}

	// The credits' animation doesn't fit in TILE memory with the movie's image, so wait for it to be gone
	Actor::addEventListener(image, ListenerObject::safeCast(this), kEventActorDeleted);
	Actor::deleteMyself(image);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
