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

extern uint16 GalleryTitleActorGalleryTitleLeftMap[];
extern uint16 GalleryTitleActorGalleryTitleRightMap[];
extern uint32 GalleryTitleActorGalleryTitleLeftTiles[];
extern uint32 GalleryTitleActorGalleryTitleRightTiles[];

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// ANIMATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

AnimationFunctionROMSpec GalleryTitleAnimation1AnimationSpec =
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
	"Volcano",
};

AnimationFunctionROMSpec GalleryTitleAnimation2AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	2,

	// Frames to play in animation
	{
		2, 3, 
	},

	// Number of cycles a frame of animation is displayed
	16,

	// Whether to play it in loop or not
	true,

	// Animation's name
	"Roooar",
};

AnimationFunctionROMSpec GalleryTitleAnimation3AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	2,

	// Frames to play in animation
	{
		4, 5, 
	},

	// Number of cycles a frame of animation is displayed
	16,

	// Whether to play it in loop or not
	true,

	// Animation's name
	"WalkCycle",
};

AnimationFunctionROMSpec GalleryTitleAnimation4AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	2,

	// Frames to play in animation
	{
		6, 7, 
	},

	// Number of cycles a frame of animation is displayed
	16,

	// Whether to play it in loop or not
	true,

	// Animation's name
	"Banana",
};

AnimationFunctionROMSpec GalleryTitleAnimation5AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	2,

	// Frames to play in animation
	{
		8, 9, 
	},

	// Number of cycles a frame of animation is displayed
	16,

	// Whether to play it in loop or not
	true,

	// Animation's name
	"Extinction",
};

AnimationFunctionROMSpec* GalleryTitleAnimationSpecs[] =
{
	(AnimationFunction*)&GalleryTitleAnimation1AnimationSpec,
	(AnimationFunction*)&GalleryTitleAnimation2AnimationSpec,
	(AnimationFunction*)&GalleryTitleAnimation3AnimationSpec,
	(AnimationFunction*)&GalleryTitleAnimation4AnimationSpec,
	(AnimationFunction*)&GalleryTitleAnimation5AnimationSpec,
	NULL,
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// SPRITES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

TileSetROMSpec GalleryTitleSprite1TileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	40,

	// Whether it is shared or not
	true,

	// Whether the tiles are optimized or not
	false,

	// Tiles array
	GalleryTitleActorGalleryTitleLeftTiles,

	// Frame offsets array
	NULL
};

TextureROMSpec GalleryTitleSprite1TextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&GalleryTitleSprite1TileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	GalleryTitleActorGalleryTitleLeftMap,

	// Horizontal size in tiles of the texture (max. 64)
	10,

	// Vertical size in tiles of the texture (max. 64)
	4,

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

BgmapSpriteROMSpec GalleryTitleSprite1SpriteSpec =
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
			(const AnimationFunction**)GalleryTitleAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&GalleryTitleSprite1TextureSpec,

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


TileSetROMSpec GalleryTitleSprite2TileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	40,

	// Whether it is shared or not
	true,

	// Whether the tiles are optimized or not
	false,

	// Tiles array
	GalleryTitleActorGalleryTitleRightTiles,

	// Frame offsets array
	NULL
};

TextureROMSpec GalleryTitleSprite2TextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&GalleryTitleSprite2TileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	GalleryTitleActorGalleryTitleRightMap,

	// Horizontal size in tiles of the texture (max. 64)
	10,

	// Vertical size in tiles of the texture (max. 64)
	4,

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

BgmapSpriteROMSpec GalleryTitleSprite2SpriteSpec =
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
			(const AnimationFunction**)GalleryTitleAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&GalleryTitleSprite2TextureSpec,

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

ComponentSpec* const GalleryTitleComponentSpecs[] = 
{
	(ComponentSpec*)&GalleryTitleSprite1SpriteSpec,
	(ComponentSpec*)&GalleryTitleSprite2SpriteSpec,
	NULL
};

ActorROMSpec GalleryTitleActorSpec =
{
	// Class allocator
	__TYPE(Actor),

	// Component specs
	(ComponentSpec**)GalleryTitleComponentSpecs,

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
	"Volcano"
	
};
