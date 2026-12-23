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

extern uint16 CreditsActorDKS_VUEditionCredits_L_00LMap[];
extern uint16 CreditsActorDKS_VUEditionCredits_R_00RMap[];
extern uint32 CreditsActorDKS_VUEditionCredits_L_00LTiles[];
extern uint32 CreditsActorDKS_VUEditionCredits_L_00LTilesFrameOffsets[];
extern uint32 CreditsActorDKS_VUEditionCredits_R_00RTiles[];
extern uint32 CreditsActorDKS_VUEditionCredits_R_00RTilesFrameOffsets[];

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// ANIMATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

AnimationFunctionROMSpec CreditsAnimation1AnimationSpec =
{
	// Number of frames that the texture supports of this animation function
	4,

	// Frames to play in animation
	{
		0, 1, 0, 1, 
	},

	// Number of cycles a frame of animation is displayed
	8,

	// Whether to play it in loop or not
	true,

	// Animation's name
	"Default",
};

AnimationFunctionROMSpec* CreditsAnimationSpecs[] =
{
	(AnimationFunction*)&CreditsAnimation1AnimationSpec,
	NULL,
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// SPRITES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

TileSetROMSpec CreditsSprite1LTileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	432,

	// Whether it is shared or not
	false,

	// Whether the tiles are optimized or not
	true,

	// Tiles array
	CreditsActorDKS_VUEditionCredits_L_00LTiles,

	// Frame offsets array
	CreditsActorDKS_VUEditionCredits_L_00LTilesFrameOffsets
};

TextureROMSpec CreditsSprite1LTextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&CreditsSprite1LTileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	CreditsActorDKS_VUEditionCredits_L_00LMap,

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

BgmapSpriteROMSpec CreditsSprite1LSpriteSpec =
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
			(const AnimationFunction**)CreditsAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&CreditsSprite1LTextureSpec,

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


TileSetROMSpec CreditsSprite1RTileSetSpec =
{
	// Number of tiles in function, or the number of frames to load at the same time
	430,

	// Whether it is shared or not
	false,

	// Whether the tiles are optimized or not
	true,

	// Tiles array
	CreditsActorDKS_VUEditionCredits_R_00RTiles,

	// Frame offsets array
	CreditsActorDKS_VUEditionCredits_R_00RTilesFrameOffsets
};

TextureROMSpec CreditsSprite1RTextureSpec =
{
	// Pointer to the tile spec that the texture uses
	(TileSetSpec*)&CreditsSprite1RTileSetSpec,

	// Pointer to the map array that defines how to use the tiles from the tile set
	CreditsActorDKS_VUEditionCredits_R_00RMap,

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

BgmapSpriteROMSpec CreditsSprite1RSpriteSpec =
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
			(const AnimationFunction**)CreditsAnimationSpecs
		},

		// Spec for the texture to display
		(TextureSpec*)&CreditsSprite1RTextureSpec,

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

ComponentSpec* const CreditsComponentSpecs[] = 
{
	(ComponentSpec*)&CreditsSprite1LSpriteSpec,
	(ComponentSpec*)&CreditsSprite1RSpriteSpec,
	NULL
};

ActorROMSpec CreditsActorSpec =
{
	// Class allocator
	__TYPE(Actor),

	// Component specs
	(ComponentSpec**)CreditsComponentSpecs,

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
