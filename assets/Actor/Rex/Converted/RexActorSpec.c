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

extern uint16 RexActorDKSVUE_scn03_Rexscream_v01_L_00LMap[];
extern uint16 RexActorDKSVUE_scn03_Rexscream_v01_M_00RMap[];
extern uint32 RexActorDKSVUE_scn03_Rexscream_v01_L_00LTiles[];
extern uint32 RexActorDKSVUE_scn03_Rexscream_v01_L_00LTilesFrameOffsets[];
extern uint32 RexActorDKSVUE_scn03_Rexscream_v01_M_00RTiles[];
extern uint32 RexActorDKSVUE_scn03_Rexscream_v01_M_00RTilesFrameOffsets[];

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// ANIMATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

AnimationFunctionROMSpec RexAnimation1AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	50,

	// Frames to play in animation
	{
		0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 
		10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 
		20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 
		30, 31, 32, 33, 26, 27, 28, 29, 30, 31, 
		32, 33, 26, 27, 28, 29, 30, 31, 32, 33, 
	},

	// Number of cycles a frame of animation is displayed
	8,

	// Whether to play it in loop or not
	false,

	// Animation's name
	"Default",
};

AnimationFunctionROMSpec RexAnimation2AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	24,

	// Frames to play in animation
	{
		0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 
		10, 11, 12, 13, 14, 15, 16, 17, 18, 17, 
		16, 15, 14, 13, 
	},

	// Number of cycles a frame of animation is displayed
	6,

	// Whether to play it in loop or not
	true,

	// Animation's name
	"ScreamLoop",
};

AnimationFunctionROMSpec RexAnimation3AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	27,

	// Frames to play in animation
	{
		32, 33, 26, 27, 28, 29, 30, 31, 32, 33, 
		26, 27, 28, 29, 30, 31, 32, 33, 26, 27, 
		28, 29, 30, 31, 32, 33, 26, 
	},

	// Number of cycles a frame of animation is displayed
	8,

	// Whether to play it in loop or not
	false,

	// Animation's name
	"Run",
};

AnimationFunctionROMSpec RexAnimation4AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	8,

	// Frames to play in animation
	{
		26, 27, 28, 29, 30, 31, 32, 33, 
	},

	// Number of cycles a frame of animation is displayed
	8,

	// Whether to play it in loop or not
	true,

	// Animation's name
	"RunLoop",
};

AnimationFunctionROMSpec* RexAnimationSpecs[] =
{
	(AnimationFunction*)&RexAnimation1AnimationSpec,
	(AnimationFunction*)&RexAnimation2AnimationSpec,
	(AnimationFunction*)&RexAnimation3AnimationSpec,
	(AnimationFunction*)&RexAnimation4AnimationSpec,
	NULL,
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// SPRITES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

TileSetROMSpec RexSprite1LTileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	458,

	// Whether it is shared or not
	false,

	// Whether the tiles are optimized or not
	true,

	// Tiles array
	RexActorDKSVUE_scn03_Rexscream_v01_L_00LTiles,

	// Frame offsets array
	RexActorDKSVUE_scn03_Rexscream_v01_L_00LTilesFrameOffsets
};

TextureROMSpec RexSprite1LTextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&RexSprite1LTileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	RexActorDKSVUE_scn03_Rexscream_v01_L_00LMap,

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

BgmapSpriteROMSpec RexSprite1LSpriteSpec =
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
			(const AnimationFunction**)RexAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&RexSprite1LTextureSpec,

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


TileSetROMSpec RexSprite1RTileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	453,

	// Whether it is shared or not
	false,

	// Whether the tiles are optimized or not
	true,

	// Tiles array
	RexActorDKSVUE_scn03_Rexscream_v01_M_00RTiles,

	// Frame offsets array
	RexActorDKSVUE_scn03_Rexscream_v01_M_00RTilesFrameOffsets
};

TextureROMSpec RexSprite1RTextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&RexSprite1RTileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	RexActorDKSVUE_scn03_Rexscream_v01_M_00RMap,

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

BgmapSpriteROMSpec RexSprite1RSpriteSpec =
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
			(const AnimationFunction**)RexAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&RexSprite1RTextureSpec,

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

ComponentSpec* const RexComponentSpecs[] = 
{
	(ComponentSpec*)&RexSprite1LSpriteSpec,
	(ComponentSpec*)&RexSprite1RSpriteSpec,
	NULL
};

AnimatedImageROMSpec RexActorSpec =
{
	{
	// Class allocator
	__TYPE(AnimatedImage),

	// Component specs
	(ComponentSpec**)RexComponentSpecs,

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
