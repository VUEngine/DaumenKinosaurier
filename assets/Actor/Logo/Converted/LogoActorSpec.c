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

extern uint16 LogoActorLogoLeftMap[];
extern uint16 LogoActorLogoRightMap[];
extern uint32 LogoActorLogoLeftTiles[];
extern uint32 LogoActorLogoRightTiles[];

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// ANIMATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

AnimationFunctionROMSpec LogoAnimation1AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	2,

	// Frames to play in animation
	{
		0, 1, 
	},

	// Number of cycles a frame of animation is displayed
	8,

	// Whether to play it in loop or not
	true,

	// Animation's name
	"Default",
};

AnimationFunctionROMSpec LogoAnimation2AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	4,

	// Frames to play in animation
	{
		2, 3, 4, 5, 
	},

	// Number of cycles a frame of animation is displayed
	4,

	// Whether to play it in loop or not
	false,

	// Animation's name
	"FadeOut",
};

AnimationFunctionROMSpec LogoAnimation3AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	24,

	// Frames to play in animation
	{
		6, 7, 8, 9, 6, 7, 8, 9, 6, 7, 
		8, 9, 6, 7, 8, 9, 6, 7, 8, 9, 
		6, 7, 8, 9, 
	},

	// Number of cycles a frame of animation is displayed
	8,

	// Whether to play it in loop or not
	true,

	// Animation's name
	"AFlipbBy",
};

AnimationFunctionROMSpec* LogoAnimationSpecs[] =
{
	(AnimationFunction*)&LogoAnimation1AnimationSpec,
	(AnimationFunction*)&LogoAnimation2AnimationSpec,
	(AnimationFunction*)&LogoAnimation3AnimationSpec,
	NULL,
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// SPRITES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

TileSetROMSpec LogoSprite1TileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	190,

	// Whether it is shared or not
	true,

	// Whether the tiles are optimized or not
	false,

	// Tiles array
	LogoActorLogoLeftTiles,

	// Frame offsets array
	NULL
};

TextureROMSpec LogoSprite1TextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&LogoSprite1TileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	LogoActorLogoLeftMap,

	// Horizontal size in tiles of the texture (max. 64)
	19,

	// Vertical size in tiles of the texture (max. 64)
	10,

	// padding for affine/hbias transformations
	{0, 0},

	// Number of frames that the texture supports
	1,

	// Palette index to use by the graphical data (0 - 3)
	3,

	// Flag to recycle the texture with a different map
	false,

	// Flag to vertically flip the image
	false,

	// Flag to horizontally flip the image
	false
};

BgmapSpriteROMSpec LogoSprite1SpriteSpec =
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
			(const AnimationFunction**)LogoAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&LogoSprite1TextureSpec,

		// Transparency mode (__TRANSPARENCY_NONE, __TRANSPARENCY_EVEN or __TRANSPARENCY_ODD)
		__TRANSPARENCY_NONE,

		// Displacement added to the sprite's position
		{0, 0, 0, 0},

		// Flag that determines which transformation elements affect the sprite (position, rotation, scale)
		__INVALIDATE_TRANSFORMATION
	},

	// Flag to indicate in which display to show the texture (__WORLD_ON, __WORLD_LON or __WORLD_RON)
	__WORLD_LON,

	// The display mode (__WORLD_BGMAP, __WORLD_AFFINE or __WORLD_HBIAS)
	__WORLD_BGMAP,
	
	// Pointer to affine/hbias manipulation function
	NULL
};


TileSetROMSpec LogoSprite2TileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	190,

	// Whether it is shared or not
	true,

	// Whether the tiles are optimized or not
	false,

	// Tiles array
	LogoActorLogoRightTiles,

	// Frame offsets array
	NULL
};

TextureROMSpec LogoSprite2TextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&LogoSprite2TileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	LogoActorLogoRightMap,

	// Horizontal size in tiles of the texture (max. 64)
	19,

	// Vertical size in tiles of the texture (max. 64)
	10,

	// padding for affine/hbias transformations
	{0, 0},

	// Number of frames that the texture supports
	1,

	// Palette index to use by the graphical data (0 - 3)
	3,

	// Flag to recycle the texture with a different map
	false,

	// Flag to vertically flip the image
	false,

	// Flag to horizontally flip the image
	false
};

BgmapSpriteROMSpec LogoSprite2SpriteSpec =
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
			(const AnimationFunction**)LogoAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&LogoSprite2TextureSpec,

		// Transparency mode (__TRANSPARENCY_NONE, __TRANSPARENCY_EVEN or __TRANSPARENCY_ODD)
		__TRANSPARENCY_NONE,

		// Displacement added to the sprite's position
		{0, 0, 0, 0},

		// Flag that determines which transformation elements affect the sprite (position, rotation, scale)
		__INVALIDATE_TRANSFORMATION
	},

	// Flag to indicate in which display to show the texture (__WORLD_ON, __WORLD_LON or __WORLD_RON)
	__WORLD_RON,

	// The display mode (__WORLD_BGMAP, __WORLD_AFFINE or __WORLD_HBIAS)
	__WORLD_BGMAP,
	
	// Pointer to affine/hbias manipulation function
	NULL
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// ACTOR
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

ComponentSpec* const LogoComponentSpecs[] = 
{
	(ComponentSpec*)&LogoSprite1SpriteSpec,
	(ComponentSpec*)&LogoSprite2SpriteSpec,
	NULL
};

ActorROMSpec LogoActorSpec =
{
	// Class allocator
	__TYPE(Actor),

	// Component specs
	(ComponentSpec**)LogoComponentSpecs,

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
