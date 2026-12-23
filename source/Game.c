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

#include <AdjustmentScreenState.h>
#include <Camera.h>
#include <CustomCameraEffectManager.h>
#include <TitleScreenState.h>

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// GAME'S ENTRY POINT
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

GameState game(void)
{
	// The movie shakes the camera, so the camera uses a manager that adds that effect to the engine's ones
	Camera::setCameraEffectManager
	(
		Camera::getInstance(), CameraEffectManager::safeCast(CustomCameraEffectManager::getInstance())
	);

	// Setup the next screen for the splash screen
	SplashScreenState::setNextState
	(
		SplashScreenState::safeCast(AdjustmentScreenState::getInstance()),
		GameState::safeCast(TitleScreenState::getInstance())
	);

	// And return the first GameState that the game must enter into
	return GameState::safeCast(AdjustmentScreenState::getInstance());
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
