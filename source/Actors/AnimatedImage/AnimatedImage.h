/*
 * DaumenKinosaurier – VUEdition
 *
 * © Marten Reiß and Christian Radke
 *
 * For the full copyright and license information, please view the LICENSE file
 * that was distributed with this source code.
 */

#ifndef ANIMATED_IMAGE_H_
#define ANIMATED_IMAGE_H_

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// INCLUDES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

#include <Actor.h>

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' DATA
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// An AnimatedImage Spec
/// @memberof AnimatedImage
typedef struct AnimatedImageSpec
{
	/// Actor spec
	ActorSpec actorSpec;

} AnimatedImageSpec;

/// An AnimatedImage spec that is stored in ROM
/// @memberof AnimatedImage
typedef const AnimatedImageSpec AnimatedImageROMSpec;

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' DECLARATION
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// Class AnimatedImage
///
/// Inherits from Actor
///
/// Implements a full screen flipbook clip that can be replaced by another clip at runtime.
class AnimatedImage : Actor
{
	/// Spec of the clip to load once the sprites of the current one are gone
	const AnimatedImageSpec* pendingAnimatedImageSpec;

	/// Animation to play once the pending clip is loaded
	const char* pendingAnimationName;

	/// Number of removed sprites that haven't been destroyed yet
	int8 spritesBeingDestroyed;

	/// @publicsection

	/// Class' constructor
	/// @param animatedImageSpec: Specification that determines how to configure the actor
	/// @param internalId: ID to keep track internally of the new instance
	/// @param name: Name to assign to the new instance
	void constructor(const AnimatedImageSpec* animatedImageSpec, int16 internalId, const char* const name);

	/// Process an event that the instance is listen for.
	/// @param eventFirer: ListenerObject that signals the event
	/// @param eventCode: Code of the firing event
	/// @return False if the listener has to be removed; true to keep it
	override bool onEvent(ListenerObject eventFirer, uint16 eventCode);

	/// Receive and process a Telegram.
	/// @param telegram: Received telegram to process
	/// @return True if the telegram was processed
	override bool handleMessage(Telegram telegram);

	/// Replace the current clip with another one. The clip's frames use most of the TILE memory, so the new
	/// clip is loaded once the current one's sprites are destroyed. kEventAnimatedImageClipLoaded is fired then.
	/// The TileSets of the other actors on screen must be allocated before the clip's (the stage preloads them),
	/// so that releasing the clip's TileSets doesn't leave a gap in TILE memory.
	/// @param animatedImageSpec: Spec of the clip to show
	/// @param animationName: Name of the clip's animation to play
	void changeClip(const AnimatedImageSpec* animatedImageSpec, const char* animationName);

	/// Retrieve the number of frames of the playing animation.
	/// @return Number of frames of the playing animation
	int32 getNumberOfFrames();
}

#endif
