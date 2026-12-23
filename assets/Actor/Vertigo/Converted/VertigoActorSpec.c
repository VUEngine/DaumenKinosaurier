////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////  THIS FILE WAS AUTO-GENERATED - DO NOT EDIT  ///////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// INCLUDES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

#include <AnimatedImage.h>
#include <BgmapSprite.h>
#include <InGameTypes.h>
#include <Texture.h>

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// DECLARATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

extern uint16 VertigoActorDKSVUE_scn06_BananaVertigo_v01_L_16LMap[];
extern uint16 VertigoActorDKSVUE_scn06_BananaVertigo_v01_M_16RMap[];
extern uint32 VertigoActorDKSVUE_scn06_BananaVertigo_v01_L_16LTiles[];
extern uint32 VertigoActorDKSVUE_scn06_BananaVertigo_v01_L_16LTilesFrameOffsets[];
extern uint32 VertigoActorDKSVUE_scn06_BananaVertigo_v01_M_16RTiles[];
extern uint32 VertigoActorDKSVUE_scn06_BananaVertigo_v01_M_16RTilesFrameOffsets[];

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// ANIMATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

AnimationFunctionROMSpec VertigoAnimation1AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	18,

	// Frames to play in animation
	{
		0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 
		10, 11, 12, 13, 14, 15, 15, 15, 
	},

	// Number of cycles a frame of animation is displayed
	8,

	// Whether to play it in loop or not
	false,

	// Animation's name
	"Default",
};

AnimationFunctionROMSpec VertigoAnimation2AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	30,

	// Frames to play in animation
	{
		0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 
		10, 11, 12, 13, 14, 15, 14, 13, 12, 11, 
		10, 9, 8, 7, 6, 5, 4, 3, 2, 1, 
	},

	// Number of cycles a frame of animation is displayed
	8,

	// Whether to play it in loop or not
	true,

	// Animation's name
	"Loop",
};

AnimationFunctionROMSpec* VertigoAnimationSpecs[] =
{
	(AnimationFunction*)&VertigoAnimation1AnimationSpec,
	(AnimationFunction*)&VertigoAnimation2AnimationSpec,
	NULL,
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// SPRITES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

TileSetROMSpec VertigoSprite1LTileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	884,

	// Whether it is shared or not
	false,

	// Whether the tiles are optimized or not
	true,

	// Tiles array
	VertigoActorDKSVUE_scn06_BananaVertigo_v01_L_16LTiles,

	// Frame offsets array
	VertigoActorDKSVUE_scn06_BananaVertigo_v01_L_16LTilesFrameOffsets
};

TextureROMSpec VertigoSprite1LTextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&VertigoSprite1LTileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	VertigoActorDKSVUE_scn06_BananaVertigo_v01_L_16LMap,

	// Horizontal size in tiles of the texture (max. 64)
	48,

	// Vertical size in tiles of the texture (max. 64)
	28,

	// padding for affine/hbias transformations
	{0, 0},

	// Number of frames that the texture supports
	1,

	// Palette index to use by the graphical data (0 - 3)
	0,

	// Flag to recycle the texture with a different map
	true,

	// Flag to vertically flip the image
	false,

	// Flag to horizontally flip the image
	false
};

BgmapSpriteROMSpec VertigoSprite1LSpriteSpec =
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
			(const AnimationFunction**)VertigoAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&VertigoSprite1LTextureSpec,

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


TileSetROMSpec VertigoSprite1RTileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	893,

	// Whether it is shared or not
	false,

	// Whether the tiles are optimized or not
	true,

	// Tiles array
	VertigoActorDKSVUE_scn06_BananaVertigo_v01_M_16RTiles,

	// Frame offsets array
	VertigoActorDKSVUE_scn06_BananaVertigo_v01_M_16RTilesFrameOffsets
};

TextureROMSpec VertigoSprite1RTextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&VertigoSprite1RTileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	VertigoActorDKSVUE_scn06_BananaVertigo_v01_M_16RMap,

	// Horizontal size in tiles of the texture (max. 64)
	48,

	// Vertical size in tiles of the texture (max. 64)
	28,

	// padding for affine/hbias transformations
	{0, 0},

	// Number of frames that the texture supports
	1,

	// Palette index to use by the graphical data (0 - 3)
	0,

	// Flag to recycle the texture with a different map
	true,

	// Flag to vertically flip the image
	false,

	// Flag to horizontally flip the image
	false
};

BgmapSpriteROMSpec VertigoSprite1RSpriteSpec =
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
			(const AnimationFunction**)VertigoAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&VertigoSprite1RTextureSpec,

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

ComponentSpec* const VertigoComponentSpecs[] = 
{
	(ComponentSpec*)&VertigoSprite1LSpriteSpec,
	(ComponentSpec*)&VertigoSprite1RSpriteSpec,
	NULL
};

AnimatedImageROMSpec VertigoActorSpec =
{
	{
	// Class allocator
	__TYPE(AnimatedImage),

	// Component specs
	(ComponentSpec**)VertigoComponentSpecs,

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
	},
};
