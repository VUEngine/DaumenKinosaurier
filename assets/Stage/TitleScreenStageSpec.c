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

#include <Stage.h>

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// DECLARATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

extern ActorSpec CopyrightActorSpec;
extern ActorSpec GalleryButtonBackActorSpec;
extern ActorSpec GalleryButtonNextActorSpec;
extern ActorSpec GalleryButtonResumeActorSpec;
extern ActorSpec LogoActorSpec;
extern ActorSpec MenuActorSpec;
extern ActorSpec MenuCursorActorSpec;
extern ActorSpec VolcanoActorSpec;
extern TileSetSpec GalleryButtonBackSprite1TileSetSpec;
extern TileSetSpec GalleryButtonBackSprite2TileSetSpec;
extern TileSetSpec GalleryButtonNextSprite1TileSetSpec;
extern TileSetSpec GalleryButtonNextSprite2TileSetSpec;
extern TileSetSpec GalleryButtonResumeSprite1TileSetSpec;
extern TileSetSpec GalleryButtonResumeSprite2TileSetSpec;

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// ACTOR LISTS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

PositionedActorROMSpec TitleScreenStageActors[] =
{
	{&GalleryButtonBackActorSpec, {162, -82, -1}, {0, 0, 0}, {1, 1, 1}, 0, "Back", NULL, NULL, true},
	{&GalleryButtonNextActorSpec, {162, -100, -1}, {0, 0, 0}, {1, 1, 1}, 0, "Next", NULL, NULL, true},
	{&GalleryButtonResumeActorSpec, {154, -100, -1}, {0, 0, 0}, {1, 1, 1}, 0, "Resume", NULL, NULL, true},
	{&CopyrightActorSpec, {0, 80, -1}, {0, 0, 0}, {1, 1, 1}, 0, "Copyright", NULL, NULL, true},
	{&LogoActorSpec, {-106, -58, -1}, {0, 0, 0}, {1, 1, 1}, 0, "Logo", NULL, NULL, true},
	{&MenuActorSpec, {-116, -12, -1}, {0, 0, 0}, {1, 1, 1}, 0, "Menu", NULL, NULL, true},
	{&MenuCursorActorSpec, {-174, -4, -1}, {0, 0, 0}, {1, 1, 1}, 0, "Cursor", NULL, NULL, true},
	{&VolcanoActorSpec, {0, 0, 0}, {0, 0, 0}, {1, 1, 1}, 0, "Image", NULL, NULL, true},

	{NULL, {0, 0, 0}, {0, 0, 0}, {1, 1, 1}, 0, NULL, NULL, NULL, false},
};

PositionedActorROMSpec TitleScreenStageUiActors[] =
{
	{NULL, {0, 0, 0}, {0, 0, 0}, {1, 1, 1}, 0, NULL, NULL, NULL, false},
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// ASSETS LISTS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

/// Shared TileSets of the actors that stay on screen; preloading them keeps the animation's TileSets after them in
/// TILE memory, so releasing those leaves no gap for the next animation's TileSets
TileSetROMSpec* const TitleScreenStageTileSetSpecs[] =
{
	&GalleryButtonBackSprite1TileSetSpec,
	&GalleryButtonBackSprite2TileSetSpec,
	&GalleryButtonNextSprite1TileSetSpec,
	&GalleryButtonNextSprite2TileSetSpec,
	&GalleryButtonResumeSprite1TileSetSpec,
	&GalleryButtonResumeSprite2TileSetSpec,

	NULL
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// STAGE DEFINITION
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

StageROMSpec TitleScreenStage =
{
	// Class allocator
	__TYPE(Stage),

	// Timer config
	{
		// Timer's resolution (__TIMER_100US or __TIMER_20US)
		__TIMER_100US,
		// Target elapsed time between timer interrupts
		10,
		// Timer interrupt's target time units
		kMS
	},

	// General stage's attributes
	{
		// Stage's size in pixels
		{
			// x
			__SCREEN_WIDTH,
			// y
			__SCREEN_HEIGHT,
			// z
			__SCREEN_DEPTH,
		},

		// Camera's initial position inside the stage
		{
			// x
			0,
			// y
			0,
			// z
			0,
			// p
			0,
		},

		// Camera's frustum
		{
			// x0
			0,
			// y0
			0,
			// z0
			-10,
			// x1
			__SCREEN_WIDTH,
			// y1
			__SCREEN_HEIGHT,
			// z1
			__SCREEN_WIDTH * 5,
		}
	},

	// Streaming
	{
		// Padding to be added to camera's frustum when checking if a actor spec
		// describes an actor that is within the camera's range
		40,
		// Padding to be added to camera's frustum when checking if a actor is
		// out of the camera's range
		16,
		// Amount of actor descriptions to check for streaming in actors
		24,
		// If true, actor instantiation is done over time
		false,
	},

	// Rendering
	{
		// Maximum number of texture's rows to write each time the texture writing is active
		64,

		// Maximum number of rows to compute on each call to the affine functions
		16,

		// Display unit configuration
		{
			// Display color configuration
			{
				// Pointer to the column table's configuration data
				NULL,

				// Color configuration
				{
					// Background color
					__COLOR_BLACK,

					// Brightness
					// These values times the repeat values specified in the column table (max. 16) make the final
					// brightness values on the respective regions of the screen. maximum brightness is 128.
					{
						// Dark red
						__BRIGHTNESS_DARK_RED,
						// Medium red
						__BRIGHTNESS_MEDIUM_RED,
						// Bright red
						__BRIGHTNESS_BRIGHT_RED,
					},

					// Brightness repeat
					(BrightnessRepeatSpec*)NULL,
				},

				// Palettes' configuration
				{
					{
						// Bgmap palette 0
						__BGMAP_PALETTE_0,
						// Bgmap palette 1
						__BGMAP_PALETTE_1,
						// Bgmap palette 2
						__BGMAP_PALETTE_2,
						// Bgmap palette 3
						__BGMAP_PALETTE_3,
					},
					{
						// Object palette 0
						__OBJECT_PALETTE_0,
						// Object palette 1
						__OBJECT_PALETTE_1,
						// Object palette 2
						__OBJECT_PALETTE_2,
						// Object palette 3
						__OBJECT_PALETTE_3,
					}
				}
			},

			// Bgmap segments configuration
			// Number of BGMAP segments reserved for the param
			0,

			// Object Sprite Containers configuration
			// true to instantiate, z for z sorting
			{
				// SPT0
				{false, 0},
				// SPT1
				{false, 0},
				// SPT2
				{false, 0},
				// SPT3
				{false, 0}
			}
		},

		// Struct defining the optical settings for the stage
		{
			// Maximum view distance's power into the horizon
			__MAXIMUM_X_VIEW_DISTANCE, __MAXIMUM_Y_VIEW_DISTANCE,
			// Distance of the eyes to the screen
			__CAMERA_NEAR_PLANE,
			// Distance from left to right eye (depth sensation)
			__BASE_FACTOR,
			// Horizontal view point center
			__HORIZONTAL_VIEW_POINT_CENTER,
			// Vertical view point center
			__VERTICAL_VIEW_POINT_CENTER,
			// Scaling factor
			__SCALING_MODIFIER_FACTOR,
		},
	},

	// Physical world's properties
	{
		// Gravity
		{
			__I_TO_FIXED(0),
			__I_TO_FIXED(0),
			__I_TO_FIXED(0),
		},

		// Friction coefficient
		__F_TO_FIXED(0),
	},

	// Assets
	{
		// Fonts to preload
		(FontSpec**)NULL,

		// TileSets to preload
		(TileSetSpec**)TitleScreenStageTileSetSpecs,

		// Textures to preload
		(TextureSpec**)NULL,

		// Background sounds
		(SoundSpec**)NULL,
	},

	// Actors
	{
		// UI configuration
		{
			(PositionedActor*)TitleScreenStageUiActors,
			__TYPE(UIContainer),
		},

		// Stage's children actors
		(PositionedActor*)TitleScreenStageActors,
	},

	// Post processing effects
	(PostProcessingEffect*)NULL,
};
