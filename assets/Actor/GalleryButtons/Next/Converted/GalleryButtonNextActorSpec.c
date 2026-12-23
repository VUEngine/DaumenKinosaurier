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

extern uint16 GalleryButtonNextActorGalleryButtonNextLeftMap[];
extern uint16 GalleryButtonNextActorGalleryButtonNextRightMap[];
extern uint32 GalleryButtonNextActorGalleryButtonNextLeftTiles[];
extern uint32 GalleryButtonNextActorGalleryButtonNextRightTiles[];

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// ANIMATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

AnimationFunctionROMSpec GalleryButtonNextAnimation1AnimationSpec =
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

AnimationFunctionROMSpec* GalleryButtonNextAnimationSpecs[] =
{
	(AnimationFunction*)&GalleryButtonNextAnimation1AnimationSpec,
	NULL,
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// SPRITES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

TileSetROMSpec GalleryButtonNextSprite1TileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	12,

	// Whether it is shared or not
	true,

	// Whether the tiles are optimized or not
	false,

	// Tiles array
	GalleryButtonNextActorGalleryButtonNextLeftTiles,

	// Frame offsets array
	NULL
};

TextureROMSpec GalleryButtonNextSprite1TextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&GalleryButtonNextSprite1TileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	GalleryButtonNextActorGalleryButtonNextLeftMap,

	// Horizontal size in tiles of the texture (max. 64)
	6,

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

BgmapSpriteROMSpec GalleryButtonNextSprite1SpriteSpec =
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
			(const AnimationFunction**)GalleryButtonNextAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&GalleryButtonNextSprite1TextureSpec,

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


TileSetROMSpec GalleryButtonNextSprite2TileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	12,

	// Whether it is shared or not
	true,

	// Whether the tiles are optimized or not
	false,

	// Tiles array
	GalleryButtonNextActorGalleryButtonNextRightTiles,

	// Frame offsets array
	NULL
};

TextureROMSpec GalleryButtonNextSprite2TextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&GalleryButtonNextSprite2TileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	GalleryButtonNextActorGalleryButtonNextRightMap,

	// Horizontal size in tiles of the texture (max. 64)
	6,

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

BgmapSpriteROMSpec GalleryButtonNextSprite2SpriteSpec =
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
			(const AnimationFunction**)GalleryButtonNextAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&GalleryButtonNextSprite2TextureSpec,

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

ComponentSpec* const GalleryButtonNextComponentSpecs[] = 
{
	(ComponentSpec*)&GalleryButtonNextSprite1SpriteSpec,
	(ComponentSpec*)&GalleryButtonNextSprite2SpriteSpec,
	NULL
};

ActorROMSpec GalleryButtonNextActorSpec =
{
	// Class allocator
	__TYPE(Actor),

	// Component specs
	(ComponentSpec**)GalleryButtonNextComponentSpecs,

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
