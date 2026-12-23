/*
 * DaumenKinosaurier – VUEdition
 *
 * © Marten Reiß and Christian Radke
 *
 * For the full copyright and license information, please view the LICENSE file
 * that was distributed with this source code.
 */

#ifndef CREDITS_STATE_H_
#define CREDITS_STATE_H_

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// INCLUDES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

#include <GameState.h>

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' MACROS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// Number of game frames that the credits are shown
#define CREDITS_LENGTH		250

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' DECLARATION
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// Class CreditsState
///
/// Inherits from GameState
///
/// Implements the state that shows the credits' animation after the movie.
singleton class CreditsState : GameState
{
	/// Button shown while playing
	Actor pauseButtonActor;

	/// Button shown while paused
	Actor resumeButtonActor;

	/// Button to go back to the title screen
	Actor backButtonActor;

	/// Game frames left before going back to the title screen
	uint16 remainingFrames;

	/// If true, the animation is paused
	bool isPaused;

	/// If true, the screen has faded in
	bool fadeInComplete;

	/// @publicsection

	/// Process an event that the instance is listen for.
	/// @param eventFirer: ListenerObject that signals the event
	/// @param eventCode: Code of the firing event
	/// @return False if the listener has to be removed; true to keep it
	override bool onEvent(ListenerObject eventFirer, uint16 eventCode);

	/// Prepares the object to enter this state.
	/// @param owner: Object that is entering in this state
	override void enter(ListenerObject owner);

	/// Updates the object in this state.
	/// @param owner: Object that is in this state
	override void execute(ListenerObject owner);

	/// Process the provided user input.
	/// @param userInput: Struct with the current user input information
	override void processUserInput(const UserInput* userInput);
}

#endif
