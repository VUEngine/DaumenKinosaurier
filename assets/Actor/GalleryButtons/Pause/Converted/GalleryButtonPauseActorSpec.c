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

extern uint16 GalleryButtonPauseActorGalleryButtonPauseLeftMap[];
extern uint16 GalleryButtonPauseActorGalleryButtonPauseRightMap[];
extern uint32 GalleryButtonPauseActorGalleryButtonPauseLeftTiles[];
extern uint32 GalleryButtonPauseActorGalleryButtonPauseRightTiles[];

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// ANIMATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

AnimationFunctionROMSpec GalleryButtonPauseAnimation1AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	2,

	// Frames to play in animation
	{
		0, 1, 
	},

	// Number of cycles a frame of animation is displayed
	16,

	// Whether to play it in loop or not
	true,

	// Animation's name
	"Default",
};

AnimationFunctionROMSpec* GalleryButtonPauseAnimationSpecs[] =
{
	(AnimationFunction*)&GalleryButtonPauseAnimation1AnimationSpec,
	NULL,
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// SPRITES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

TileSetROMSpec GalleryButtonPauseSprite1TileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	14,

	// Whether it is shared or not
	true,

	// Whether the tiles are optimized or not
	false,

	// Tiles array
	GalleryButtonPauseActorGalleryButtonPauseLeftTiles,

	// Frame offsets array
	NULL
};

TextureROMSpec GalleryButtonPauseSprite1TextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&GalleryButtonPauseSprite1TileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	GalleryButtonPauseActorGalleryButtonPauseLeftMap,

	// Horizontal size in tiles of the texture (max. 64)
	7,

	// Vertical size in tiles of the texture (max. 64)
	2,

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

BgmapSpriteROMSpec GalleryButtonPauseSprite1SpriteSpec =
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
			(const AnimationFunction**)GalleryButtonPauseAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&GalleryButtonPauseSprite1TextureSpec,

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


TileSetROMSpec GalleryButtonPauseSprite2TileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	14,

	// Whether it is shared or not
	true,

	// Whether the tiles are optimized or not
	false,

	// Tiles array
	GalleryButtonPauseActorGalleryButtonPauseRightTiles,

	// Frame offsets array
	NULL
};

TextureROMSpec GalleryButtonPauseSprite2TextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&GalleryButtonPauseSprite2TileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	GalleryButtonPauseActorGalleryButtonPauseRightMap,

	// Horizontal size in tiles of the texture (max. 64)
	7,

	// Vertical size in tiles of the texture (max. 64)
	2,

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

BgmapSpriteROMSpec GalleryButtonPauseSprite2SpriteSpec =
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
			(const AnimationFunction**)GalleryButtonPauseAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&GalleryButtonPauseSprite2TextureSpec,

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

ComponentSpec* const GalleryButtonPauseComponentSpecs[] = 
{
	(ComponentSpec*)&GalleryButtonPauseSprite1SpriteSpec,
	(ComponentSpec*)&GalleryButtonPauseSprite2SpriteSpec,
	NULL
};

ActorROMSpec GalleryButtonPauseActorSpec =
{
	// Class allocator
	__TYPE(Actor),

	// Component specs
	(ComponentSpec**)GalleryButtonPauseComponentSpecs,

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
