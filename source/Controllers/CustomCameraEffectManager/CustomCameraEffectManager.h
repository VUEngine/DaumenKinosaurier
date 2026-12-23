/*
 * DaumenKinosaurier – VUEdition
 *
 * © Marten Reiß and Christian Radke
 *
 * For the full copyright and license information, please view the LICENSE file
 * that was distributed with this source code.
 */

#ifndef CUSTOM_CAMERA_EFFECT_MANAGER_H_
#define CUSTOM_CAMERA_EFFECT_MANAGER_H_

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// INCLUDES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

#include <CameraEffectManager.h>

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' MACROS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// Horizontal displacement of the camera while shaking (in pixels)
#define SHAKE_OFFSET					8

/// Minimum delay between camera movements during the shaking effect (in ms)
#define MINIMUM_SHAKE_DELAY				20

/// Maximum random delay added to the minimum delay between camera movements (in ms)
#define SHAKE_DELAY_DELTA				60

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' DATA
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// Camera effects added to the engine's ones
/// @memberof CustomCameraEffectManager
enum CustomCameraFX
{
	kShake = kCameraLastFX
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' DECLARATION
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// Class CustomCameraEffectManager
///
/// Inherits from CameraEffectManager
///
/// Adds a screen shaking effect to the engine's camera effects.
singleton class CustomCameraEffectManager : CameraEffectManager
{
	/// Last displacement applied to the camera by the shaking effect
	Vector3D lastShakeOffset;

	/// Time left in the current shaking effect (in ms)
	int32 shakeTimeLeft;

	/// @publicsection

	/// Receive and process a Telegram.
	/// @param telegram: Received telegram to process
	/// @return True if the telegram was processed
	override bool handleMessage(Telegram telegram);

	/// Start a camera effect.
	/// @param effect: Code of the effect to start
	/// @param args: Variable arguments list depending on the effect to start (kShake: duration in ms)
	override void startEffect(int32 effect, va_list args);

	/// Stop a camera effect.
	/// @param effect: Code of the effect to stop
	override void stopEffect(int32 effect);
}

#endif
