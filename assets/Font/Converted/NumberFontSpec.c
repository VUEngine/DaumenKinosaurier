////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////  THIS FILE WAS AUTO-GENERATED - DO NOT EDIT  ///////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// INCLUDES
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

#include <Printer.h>

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// DECLARATIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

const uint32 NumberFontTiles[] __attribute__((aligned(4))) =
{
	0x00000000,
	0x00000000,0x00000000,0x00000000,0x00000000,0x35C03FC0,0x35F035C0,0x0D703D70,0x0FF00D70,
	0xF57C3FF0,0xD75CD75C,0xD75CD75C,0x3FF0F57C,0x35F03FC0,0x35F03570,0x35C035C0,0x3FC035C0,
	0xF57C3FF0,0xD7FCD75C,0xFF5CF57C,0xFFFCD55C,0xF57C3FF0,0xF5FCD75C,0xD75CD7FC,0x3FF0F57C,
	0x35F03FC0,0x357C3570,0xD55CF55C,0x3FC0F5FC,0x355C3FFC,0x3D5C3F5C,0x35FC35FC,0x0FFC3D5C,
	0x357C3FF0,0xF55C3F5C,0xD75CD75C,0x3FF0F57C,0x355C3FFC,0x3D7035FC,0x0D700D70,0x0FF00D70,
	0xF57C3FF0,0xF57CD75C,0xD75CD75C,0x3FF0F57C,0xF57C3FF0,0xD57CD75C,0xD75CD7FC,0x3FF0F57C,
};

//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————
// DEFINITIONS
//——————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————————

TileSetROMSpec NumberFontTileSet =
{
	// Number of tiles in function of the number of frames to load at the same time
	12,

	// Whether it is shared or not
	true,

	// Whether the tiles are optimized or not
	false,

	// Tiles array
	(uint32*)NumberFontTiles,

	// Frame offsets array
	NULL	
};

FontROMSpec NumberFontSpec =
{
	// Pointer to the tile spec that the font uses
	(TileSetSpec*)&NumberFontTileSet,

	// Offset at which character number the font starts
	46,

	// Number of characters in this font
	12,

	// Number of characters per line in tileSet
	1,

	// Size of a single character (in tiles) ({width, height})
	{1, 1},

	// Font's name
	"Number",
};
