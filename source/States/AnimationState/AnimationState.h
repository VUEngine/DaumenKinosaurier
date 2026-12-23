/*
 * DaumenKinosaurier – VUEdition
 *
 * © Marten Reiß and Christian Radke
 *
 * For the full copyright and license information, please view the LICENSE file
 * that was distributed with this source code.
 */

#ifndef ANIMATION_STATE_H_
#define ANIMATION_STATE_H_

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// INCLUDES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

#include <AnimatedImage.h>
#include <GameState.h>

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' DATA
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// Sequences of the movie, in order
/// @memberof AnimationState
enum AnimationSequences
{
	kAnimationSequenceRexScream = 0,
	kAnimationSequenceBanana,
	kAnimationSequenceRexRun,
	kAnimationSequenceVertigo,
	kAnimationSequenceVolcano,
	kAnimationSequenceCredits,
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' DECLARATION
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// Class AnimationState
///
/// Inherits from GameState
///
/// Implements the state that plays the movie.
singleton class AnimationState : GameState
{
	/// Movie's image
	AnimatedImage image;

	/// Button shown while paused
	Actor resumeButtonActor;

	/// Button to go back to the title screen
	Actor backButtonActor;

	/// State to change to once the screen has faded out
	GameState nextState;

	/// If true, the movie is paused
	bool isPaused;

	/// Sequence of the movie that is playing
	uint8 currentSequence;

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
