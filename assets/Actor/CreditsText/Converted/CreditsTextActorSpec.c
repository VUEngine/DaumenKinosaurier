////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////  THIS FILE WAS AUTO-GENERATED - DO NOT EDIT  ///////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// INCLUDES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

#include <Actor.h>
#include <BgmapSprite.h>
#include <InGameTypes.h>
#include <Texture.h>

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// DECLARATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

extern uint16 CreditsTextActorCreditsTextMap[];
extern uint32 CreditsTextActorCreditsTextTiles[];

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// ANIMATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

AnimationFunctionROMSpec CreditsTextAnimation1AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	7,

	// Frames to play in animation
	{
		2, 2, 2, 3, 3, 4, 4, 
	},

	// Number of cycles a frame of animation is displayed
	72,

	// Whether to play it in loop or not
	false,

	// Animation's name
	"Default",
};

AnimationFunctionROMSpec CreditsTextAnimation2AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	5,

	// Frames to play in animation
	{
		0, 1, 2, 3, 4, 
	},

	// Number of cycles a frame of animation is displayed
	8,

	// Whether to play it in loop or not
	false,

	// Animation's name
	"DfltAlt",
};

AnimationFunctionROMSpec* CreditsTextAnimationSpecs[] =
{
	(AnimationFunction*)&CreditsTextAnimation1AnimationSpec,
	(AnimationFunction*)&CreditsTextAnimation2AnimationSpec,
	NULL,
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// SPRITES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

TileSetROMSpec CreditsTextSprite1TileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	240,

	// Whether it is shared or not
	true,

	// Whether the tiles are optimized or not
	false,

	// Tiles array
	CreditsTextActorCreditsTextTiles,

	// Frame offsets array
	NULL
};

TextureROMSpec CreditsTextSprite1TextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&CreditsTextSprite1TileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	CreditsTextActorCreditsTextMap,

	// Horizontal size in tiles of the texture (max. 64)
	16,

	// Vertical size in tiles of the texture (max. 64)
	15,

	// padding for affine/hbias transformations
	{0, 0},

	// Number of frames that the texture supports
	1,

	// Palette index to use by the graphical data (0 - 3)
	1,

	// Flag to recycle the texture with a different map
	false,

	// Flag to vertically flip the image
	false,

	// Flag to horizontally flip the image
	false
};

BgmapSpriteROMSpec CreditsTextSprite1SpriteSpec =
{
	{
		// VisualComponent
		{
			// Component
			{
				// Allocator
				__TYPE(BgmapSprite),

				// Component type
				kSpriteComponent
			},

			// Array of animation functions
			(const AnimationFunction**)CreditsTextAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&CreditsTextSprite1TextureSpec,

		// Transparency mode (__TRANSPARENCY_NONE, __TRANSPARENCY_EVEN or __TRANSPARENCY_ODD)
		__TRANSPARENCY_NONE,

		// Displacement added to the sprite's position
		{0, 0, 0, 0},

		// Flag that determines which transformation elements affect the sprite (position, rotation, scale)
		__INVALIDATE_TRANSFORMATION
	},

	// Flag to indicate in which display to show the texture (__WORLD_ON, __WORLD_LON or __WORLD_RON)
	__WORLD_ON,

	// The display mode (__WORLD_BGMAP, __WORLD_AFFINE or __WORLD_HBIAS)
	__WORLD_BGMAP,
	
	// Pointer to affine/hbias manipulation function
	NULL
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// ACTOR
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

ComponentSpec* const CreditsTextComponentSpecs[] = 
{
	(ComponentSpec*)&CreditsTextSprite1SpriteSpec,
	NULL
};

ActorROMSpec CreditsTextActorSpec =
{
	// Class allocator
	__TYPE(Actor),

	// Component specs
	(ComponentSpec**)CreditsTextComponentSpecs,

	// Children specs
	NULL,

	// Extra info
	NULL,

	// Size
	// If 0, it is computed from the visual components if any
	{0, 0, 0},

	// Actor's in-game type
	kTypeNone,

	// Animation to play automatically
	"Default"
	
};
