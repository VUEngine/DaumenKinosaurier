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

#include <Keypad.h>
#include <Printer.h>
#include <Singleton.h>
#include <TitleScreenState.h>
#include <VUEngine.h>

#include "ImageViewerState.h"

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' DECLARATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

extern StageROMSpec ImageViewerStage;
extern AnimatedImageROMSpec BananaActorSpec;
extern AnimatedImageROMSpec RexActorSpec;
extern AnimatedImageROMSpec VertigoActorSpec;
extern AnimatedImageROMSpec VolcanoActorSpec;

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' DATA
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// An animation of the gallery
/// @memberof ImageViewerState
typedef struct GalleryAnimation
{
	/// Clip that contains the animation
	const AnimatedImageSpec* animatedImageSpec;

	/// Animation to play
	const char* animationName;

	/// Animation of the title actor that shows the animation's name
	const char* titleAnimationName;

} GalleryAnimation;

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' ATTRIBUTES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

static const GalleryAnimation _galleryAnimations[] =
{
	{&VolcanoActorSpec, "Loop", "Volcano"},
	{&RexActorSpec, "ScreamLoop", "Roooar"},
	{&RexActorSpec, "RunLoop", "WalkCycle"},
	{&BananaActorSpec, "Loop", "Banana"},
	{&VertigoActorSpec, "Loop", "Extinction"},
};

/// Number of animations in the gallery
#define IMAGE_VIEWER_NUMBER_OF_ANIMATIONS		(int16)(sizeof(_galleryAnimations) / sizeof(GalleryAnimation))

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' PUBLIC METHODS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

bool ImageViewerState::onEvent(ListenerObject eventFirer, uint16 eventCode)
{
	switch(eventCode)
	{
		case kEventEffectFadeInComplete:
		{
			Keypad::enable();

			return false;
		}

		case kEventEffectFadeOutComplete:
		{
			VUEngine::changeState(GameState::safeCast(TitleScreenState::getInstance()));

			return false;
		}

		case kEventFontRewritten:
		{
			// The text references the font's tiles, which have moved in TILE memory
			ImageViewerState::printFrameNumber(this);

			return true;
		}
	}

	return Base::onEvent(this, eventFirer, eventCode);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void ImageViewerState::enter(ListenerObject owner)
{
	Base::enter(this, owner);

	ImageViewerState::configureStage(this, (StageSpec*)&ImageViewerStage, NULL);

	this->currentAnimation = 0;
	this->isPaused = false;

	this->image = AnimatedImage::safeCast(ImageViewerState::getActorByName(this, "Image"));
	this->titleActor = ImageViewerState::getActorByName(this, "Title");
	this->pauseButtonActor = ImageViewerState::getActorByName(this, "Pause");
	this->resumeButtonActor = ImageViewerState::getActorByName(this, "Resume");
	this->backButtonActor = ImageViewerState::getActorByName(this, "Back");
	this->framesButtonActor = ImageViewerState::getActorByName(this, "Frames");

	Actor::playAnimation(this->titleActor, _galleryAnimations[this->currentAnimation].titleAnimationName);

	// The buttons for the paused animation are only shown while paused
	Actor::hide(this->resumeButtonActor);
	Actor::hide(this->framesButtonActor);

	// The frame counter is printed in front of the animation, which is at the printing layer's default depth
	Printer::setScreenPosition(0, 0, -1, 0);
	Printer::addEventListener(Printer::getInstance(), ListenerObject::safeCast(this), kEventFontRewritten);

	// This starts animations and messaging
	ImageViewerState::startClocks(this);

	// Only register when a button is pressed
	Keypad::registerInput(__KEY_PRESSED);

	// The user input is enabled once the screen has faded in
	Keypad::disable();

	ImageViewerState::fadeIn(this, __FADE_DELAY);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void ImageViewerState::exit(ListenerObject owner)
{
	Printer::removeEventListener(Printer::getInstance(), ListenerObject::safeCast(this), kEventFontRewritten);
	Printer::resetScreenPosition();

	// Always call the base implementation!
	Base::exit(this, owner);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void ImageViewerState::processUserInput(const UserInput* userInput)
{
	if(K_B & userInput->pressedKey)
	{
		Keypad::disable();

		Actor actors[] =
		{
			Actor::safeCast(this->image), this->titleActor, this->pauseButtonActor, this->resumeButtonActor,
			this->backButtonActor, this->framesButtonActor
		};

		for(uint16 i = 0; i < sizeof(actors) / sizeof(Actor); i++)
		{
			Actor::pauseAnimation(actors[i], true);
		}

		ImageViewerState::fadeOut(this, __FADE_DELAY);
	}
	else if(K_A & userInput->pressedKey)
	{
		ImageViewerState::setPaused(this, !this->isPaused);
	}
	else if(K_LT & userInput->pressedKey)
	{
		this->currentAnimation =
			0 < this->currentAnimation ? this->currentAnimation - 1 : IMAGE_VIEWER_NUMBER_OF_ANIMATIONS - 1;

		ImageViewerState::playAnimation(this);
	}
	else if(K_RT & userInput->pressedKey)
	{
		this->currentAnimation =
			IMAGE_VIEWER_NUMBER_OF_ANIMATIONS - 1 > this->currentAnimation ? this->currentAnimation + 1 : 0;

		ImageViewerState::playAnimation(this);
	}
	else if(this->isPaused && ((K_LL | K_RL) & userInput->pressedKey))
	{
		AnimatedImage::previousFrame(this->image);
		ImageViewerState::printFrameNumber(this);
	}
	else if(this->isPaused && ((K_LR | K_RR) & userInput->pressedKey))
	{
		AnimatedImage::nextFrame(this->image);
		ImageViewerState::printFrameNumber(this);
	}
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// CLASS' PRIVATE METHODS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void ImageViewerState::constructor()
{
	// Always explicitly call the base's constructor
	Base::constructor();

	this->image = NULL;
	this->titleActor = NULL;
	this->pauseButtonActor = NULL;
	this->resumeButtonActor = NULL;
	this->backButtonActor = NULL;
	this->framesButtonActor = NULL;
	this->isPaused = false;
	this->currentAnimation = 0;
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void ImageViewerState::destructor()
{
	// Always explicitly call the base's destructor
	Base::destructor();
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void ImageViewerState::setPaused(bool isPaused)
{
	this->isPaused = isPaused;

	if(this->isPaused)
	{
		Actor::hide(this->pauseButtonActor);
		Actor::show(this->resumeButtonActor);
		Actor::show(this->framesButtonActor);
	}
	else
	{
		Actor::show(this->pauseButtonActor);
		Actor::hide(this->resumeButtonActor);
		Actor::hide(this->framesButtonActor);
	}

	AnimatedImage::pauseAnimation(this->image, this->isPaused);

	ImageViewerState::printFrameNumber(this);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void ImageViewerState::playAnimation()
{
	const GalleryAnimation* galleryAnimation = &_galleryAnimations[this->currentAnimation];

	Actor::playAnimation(this->titleActor, galleryAnimation->titleAnimationName);

	AnimatedImage::changeClip(this->image, galleryAnimation->animatedImageSpec, galleryAnimation->animationName);

	// A new animation always starts playing
	ImageViewerState::setPaused(this, false);
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

void ImageViewerState::printFrameNumber()
{
	if(!this->isPaused)
	{
		Printer::text(".....", 40, 7, "Number");
		return;
	}

	int16 actualFrame = AnimatedImage::getActualFrame(this->image) + 1;
	int32 numberOfFrames = AnimatedImage::getNumberOfFrames(this->image);

	Printer::text("00/00", 40, 7, "Number");
	Printer::int32(actualFrame, 10 > actualFrame ? 41 : 40, 7, "Number");
	Printer::int32(numberOfFrames, 10 > numberOfFrames ? 44 : 43, 7, "Number");
}

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
