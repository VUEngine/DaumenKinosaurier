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

extern uint16 BananaActorDKSVUE_scn05_BananaFocus_v02_L_00LMap[];
extern uint16 BananaActorDKSVUE_scn05_BananaFocus_v02_M_00RMap[];
extern uint32 BananaActorDKSVUE_scn05_BananaFocus_v02_L_00LTiles[];
extern uint32 BananaActorDKSVUE_scn05_BananaFocus_v02_L_00LTilesFrameOffsets[];
extern uint32 BananaActorDKSVUE_scn05_BananaFocus_v02_M_00RTiles[];
extern uint32 BananaActorDKSVUE_scn05_BananaFocus_v02_M_00RTilesFrameOffsets[];

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// ANIMATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

AnimationFunctionROMSpec BananaAnimation1AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	16,

	// Frames to play in animation
	{
		3, 4, 5, 6, 7, 0, 1, 2, 3, 4, 
		5, 6, 7, 0, 1, 2, 
	},

	// Number of cycles a frame of animation is displayed
	8,

	// Whether to play it in loop or not
	false,

	// Animation's name
	"Default",
};

AnimationFunctionROMSpec BananaAnimation2AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	8,

	// Frames to play in animation
	{
		4, 5, 6, 7, 0, 1, 2, 3, 
	},

	// Number of cycles a frame of animation is displayed
	8,

	// Whether to play it in loop or not
	true,

	// Animation's name
	"Loop",
};

AnimationFunctionROMSpec* BananaAnimationSpecs[] =
{
	(AnimationFunction*)&BananaAnimation1AnimationSpec,
	(AnimationFunction*)&BananaAnimation2AnimationSpec,
	NULL,
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// SPRITES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

TileSetROMSpec BananaSprite1LTileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	205,

	// Whether it is shared or not
	false,

	// Whether the tiles are optimized or not
	true,

	// Tiles array
	BananaActorDKSVUE_scn05_BananaFocus_v02_L_00LTiles,

	// Frame offsets array
	BananaActorDKSVUE_scn05_BananaFocus_v02_L_00LTilesFrameOffsets
};

TextureROMSpec BananaSprite1LTextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&BananaSprite1LTileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	BananaActorDKSVUE_scn05_BananaFocus_v02_L_00LMap,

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

BgmapSpriteROMSpec BananaSprite1LSpriteSpec =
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
			(const AnimationFunction**)BananaAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&BananaSprite1LTextureSpec,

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


TileSetROMSpec BananaSprite1RTileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	207,

	// Whether it is shared or not
	false,

	// Whether the tiles are optimized or not
	true,

	// Tiles array
	BananaActorDKSVUE_scn05_BananaFocus_v02_M_00RTiles,

	// Frame offsets array
	BananaActorDKSVUE_scn05_BananaFocus_v02_M_00RTilesFrameOffsets
};

TextureROMSpec BananaSprite1RTextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&BananaSprite1RTileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	BananaActorDKSVUE_scn05_BananaFocus_v02_M_00RMap,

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

BgmapSpriteROMSpec BananaSprite1RSpriteSpec =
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
			(const AnimationFunction**)BananaAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&BananaSprite1RTextureSpec,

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

ComponentSpec* const BananaComponentSpecs[] = 
{
	(ComponentSpec*)&BananaSprite1LSpriteSpec,
	(ComponentSpec*)&BananaSprite1RSpriteSpec,
	NULL
};

AnimatedImageROMSpec BananaActorSpec =
{
	{
	// Class allocator
	__TYPE(AnimatedImage),

	// Component specs
	(ComponentSpec**)BananaComponentSpecs,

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
