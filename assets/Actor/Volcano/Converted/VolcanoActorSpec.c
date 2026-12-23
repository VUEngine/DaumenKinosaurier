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

extern uint16 VolcanoActorDKSVUE_scn02_VolcanoLOOP_v01_L_00LMap[];
extern uint16 VolcanoActorDKSVUE_scn02_VolcanoLOOP_v01_R_00RMap[];
extern uint32 VolcanoActorDKSVUE_scn02_VolcanoLOOP_v01_L_00LTiles[];
extern uint32 VolcanoActorDKSVUE_scn02_VolcanoLOOP_v01_L_00LTilesFrameOffsets[];
extern uint32 VolcanoActorDKSVUE_scn02_VolcanoLOOP_v01_R_00RTiles[];
extern uint32 VolcanoActorDKSVUE_scn02_VolcanoLOOP_v01_R_00RTilesFrameOffsets[];

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// ANIMATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

AnimationFunctionROMSpec VolcanoAnimation1AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	10,

	// Frames to play in animation
	{
		0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 
	},

	// Number of cycles a frame of animation is displayed
	8,

	// Whether to play it in loop or not
	true,

	// Animation's name
	"Loop",
};

AnimationFunctionROMSpec* VolcanoAnimationSpecs[] =
{
	(AnimationFunction*)&VolcanoAnimation1AnimationSpec,
	NULL,
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// SPRITES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

TileSetROMSpec VolcanoSprite1LTileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	744,

	// Whether it is shared or not
	false,

	// Whether the tiles are optimized or not
	true,

	// Tiles array
	VolcanoActorDKSVUE_scn02_VolcanoLOOP_v01_L_00LTiles,

	// Frame offsets array
	VolcanoActorDKSVUE_scn02_VolcanoLOOP_v01_L_00LTilesFrameOffsets
};

TextureROMSpec VolcanoSprite1LTextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&VolcanoSprite1LTileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	VolcanoActorDKSVUE_scn02_VolcanoLOOP_v01_L_00LMap,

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

BgmapSpriteROMSpec VolcanoSprite1LSpriteSpec =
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
			(const AnimationFunction**)VolcanoAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&VolcanoSprite1LTextureSpec,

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


TileSetROMSpec VolcanoSprite1RTileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	720,

	// Whether it is shared or not
	false,

	// Whether the tiles are optimized or not
	true,

	// Tiles array
	VolcanoActorDKSVUE_scn02_VolcanoLOOP_v01_R_00RTiles,

	// Frame offsets array
	VolcanoActorDKSVUE_scn02_VolcanoLOOP_v01_R_00RTilesFrameOffsets
};

TextureROMSpec VolcanoSprite1RTextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&VolcanoSprite1RTileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	VolcanoActorDKSVUE_scn02_VolcanoLOOP_v01_R_00RMap,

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

BgmapSpriteROMSpec VolcanoSprite1RSpriteSpec =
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
			(const AnimationFunction**)VolcanoAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&VolcanoSprite1RTextureSpec,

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

ComponentSpec* const VolcanoComponentSpecs[] = 
{
	(ComponentSpec*)&VolcanoSprite1LSpriteSpec,
	(ComponentSpec*)&VolcanoSprite1RSpriteSpec,
	NULL
};

AnimatedImageROMSpec VolcanoActorSpec =
{
	{
	// Class allocator
	__TYPE(AnimatedImage),

	// Component specs
	(ComponentSpec**)VolcanoComponentSpecs,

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
	"Loop"
	},
};
