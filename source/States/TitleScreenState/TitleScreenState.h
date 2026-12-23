/*
 * DaumenKinosaurier – VUEdition
 *
 * © Marten Reiß and Christian Radke
 *
 * For the full copyright and license information, please view the LICENSE file
 * that was distributed with this source code.
 */

#ifndef TITLE_SCREEN_STATE_H_
#define TITLE_SCREEN_STATE_H_

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// INCLUDES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

#include <GameState.h>

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' MACROS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// Number of options in the title screen's menu
#define TITLE_SCREEN_MENU_OPTIONS		3

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' DATA
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// Options of the title screen's menu
/// @memberof TitleScreenState
enum TitleScreenMenuOptions
{
	kMenuOptionPlayMovie = 0,
	kMenuOptionAnimationGallery,
	kMenuOptionCredits,
};

/// Modes of the title screen
/// @memberof TitleScreenState
enum TitleScreenStateModes
{
	kModeMenu = 0,
	kModePlaying,
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' DECLARATION
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// Class TitleScreenState
///
/// Inherits from GameState
///
/// Implements the title screen with its menu, the intro to the movie and the credits.
singleton class TitleScreenState : GameState
{
	/// Menu's cursor
	Actor cursorActor;

	/// Button shown while paused
	Actor resumeButtonActor;

	/// Button to go back to the menu
	Actor backButtonActor;

	/// Button to show the next credits' page
	Actor nextButtonActor;

	/// State to change to once the screen has faded out
	GameState nextState;

	/// If true, the screen has faded in
	bool fadeInComplete;

	/// If true, the animations are paused
	bool isPaused;

	/// Selected menu option
	uint8 currentSelection;

	/// Credits' page that is shown
	uint8 currentCreditsFrame;

	/// Current mode (menu or playing the selected option)
	uint8 mode;

	/// @publicsection

	/// Process an event that the instance is listen for.
	/// @param eventFirer: ListenerObject that signals the event
	/// @param eventCode: Code of the firing event
	/// @return False if the listener has to be removed; true to keep it
	override bool onEvent(ListenerObject eventFirer, uint16 eventCode);

	/// Receive and process a Telegram.
	/// @param telegram: Received telegram to process
	/// @return True if the telegram was processed
	override bool handleMessage(Telegram telegram);

	/// Prepares the object to enter this state.
	/// @param owner: Object that is entering in this state
	override void enter(ListenerObject owner);

	/// Prepares the object to exit this state.
	/// @param owner: Object that is exiting this state
	override void exit(ListenerObject owner);

	/// Process the provided user input.
	/// @param userInput: Struct with the current user input information
	override void processUserInput(const UserInput* userInput);
}

#endif
