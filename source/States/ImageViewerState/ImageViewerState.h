/*
 * DaumenKinosaurier – VUEdition
 *
 * © Marten Reiß and Christian Radke
 *
 * For the full copyright and license information, please view the LICENSE file
 * that was distributed with this source code.
 */

#ifndef IMAGE_VIEWER_STATE_H_
#define IMAGE_VIEWER_STATE_H_

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// INCLUDES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

#include <AnimatedImage.h>
#include <GameState.h>

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' DECLARATION
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// Class ImageViewerState
///
/// Inherits from GameState
///
/// Implements the animation gallery, where each animation can be paused and played frame by frame.
singleton class ImageViewerState : GameState
{
	/// Animation's image
	AnimatedImage image;

	/// Animation's title
	Actor titleActor;

	/// Button shown while playing
	Actor pauseButtonActor;

	/// Button shown while paused
	Actor resumeButtonActor;

	/// Button to go back to the title screen
	Actor backButtonActor;

	/// Button shown while paused to step through the frames
	Actor framesButtonActor;

	/// If true, the animation is paused
	bool isPaused;

	/// Index of the animation that is shown
	uint8 currentAnimation;

	/// @publicsection

	/// Process an event that the instance is listen for.
	/// @param eventFirer: ListenerObject that signals the event
	/// @param eventCode: Code of the firing event
	/// @return False if the listener has to be removed; true to keep it
	override bool onEvent(ListenerObject eventFirer, uint16 eventCode);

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
