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

extern uint16 EndeActorEndeLeftMap[];
extern uint16 EndeActorEndeRightMap[];
extern uint32 EndeActorEndeLeftTiles[];
extern uint32 EndeActorEndeRightTiles[];

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// ANIMATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

AnimationFunctionROMSpec EndeAnimation1AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	49,

	// Frames to play in animation
	{
		0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
		0, 1, 2, 3, 4, 5, 6, 7, 4, 5, 
		6, 7, 4, 5, 6, 7, 4, 5, 6, 7, 
		4, 5, 6, 7, 4, 5, 6, 7, 3, 2, 
		1, 0, 0, 0, 0, 0, 0, 0, 0, 
	},

	// Number of cycles a frame of animation is displayed
	8,

	// Whether to play it in loop or not
	false,

	// Animation's name
	"Default",
};

AnimationFunctionROMSpec* EndeAnimationSpecs[] =
{
	(AnimationFunction*)&EndeAnimation1AnimationSpec,
	NULL,
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// SPRITES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

TileSetROMSpec EndeSprite1TileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	133,

	// Whether it is shared or not
	true,

	// Whether the tiles are optimized or not
	false,

	// Tiles array
	EndeActorEndeLeftTiles,

	// Frame offsets array
	NULL
};

TextureROMSpec EndeSprite1TextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&EndeSprite1TileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	EndeActorEndeLeftMap,

	// Horizontal size in tiles of the texture (max. 64)
	19,

	// Vertical size in tiles of the texture (max. 64)
	7,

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

BgmapSpriteROMSpec EndeSprite1SpriteSpec =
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
			(const AnimationFunction**)EndeAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&EndeSprite1TextureSpec,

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


TileSetROMSpec EndeSprite2TileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	133,

	// Whether it is shared or not
	true,

	// Whether the tiles are optimized or not
	false,

	// Tiles array
	EndeActorEndeRightTiles,

	// Frame offsets array
	NULL
};

TextureROMSpec EndeSprite2TextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&EndeSprite2TileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	EndeActorEndeRightMap,

	// Horizontal size in tiles of the texture (max. 64)
	19,

	// Vertical size in tiles of the texture (max. 64)
	7,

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

BgmapSpriteROMSpec EndeSprite2SpriteSpec =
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
			(const AnimationFunction**)EndeAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&EndeSprite2TextureSpec,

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

ComponentSpec* const EndeComponentSpecs[] = 
{
	(ComponentSpec*)&EndeSprite1SpriteSpec,
	(ComponentSpec*)&EndeSprite2SpriteSpec,
	NULL
};

ActorROMSpec EndeActorSpec =
{
	// Class allocator
	__TYPE(Actor),

	// Component specs
	(ComponentSpec**)EndeComponentSpecs,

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
