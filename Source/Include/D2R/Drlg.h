#pragma once
// The dungeon's structs (D2Common/Drlg): DRLG holds the levels of an act, a DRLG_LEVEL its rooms, and a DRLG_ROOM becomes a ROOM once it is
// active. The four struct names are Blizzard's (the profiler's prototypes), and so are the member names that aren't an offset
// (the asserts' texts), except those marked "ours". Members named by an offset (p48) are proved but not understood; _unk is unknown.
//
// Offsets are Debug's. ReleaseAssert's are 4 or 8 lower behind each seed (D2R/Seed.h); the checks at the end hold for both.
#include <stddef.h>
#include "D2R/Seed.h"
#include "blz/vector.h"

struct DRLG;
struct DRLG_LEVEL;
struct DRLG_ROOM;
struct ROOM;
struct UNIT;

struct DrlgCoords                       // the type's name is ours, after DrlgCoordsCompare
{
    int nBackCornerTileX;               // 0x00
    int nBackCornerTileY;               // 0x04
    int nSizeTileX;                     // 0x08
    int nSizeTileY;                     // 0x0C
};

struct RoomCoords                       // ours too
{
    int nBackCornerGameX;               // 0x00
    int nBackCornerGameY;               // 0x04
    int nSizeGameX;                     // 0x08
    int nSizeGameY;                     // 0x0C
    int nBackCornerTileX;               // 0x10
    int nBackCornerTileY;               // 0x14
    int nSizeTileX;                     // 0x18
    int nSizeTileY;                     // 0x1C
};

struct DRLG_TILE                        // the name is ours; the asserts call one ptTile
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    int n18;                            // 0x18
    void* p20;                          // 0x20
    int eTileType;                      // 0x28
    DRLG_TILE* ptNext;                  // 0x30
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
    long long n40;                      // 0x40
};

struct DrlgTiles                        // ours; the asserts call it ptTiles and give the three lists' names
{
    blz::vector<DRLG_TILE> tWallTiles;      // 0x00
    unsigned long long nWallTiles;          // 0x18  how many there will be: counted first, then the list is resized
    blz::vector<DRLG_TILE> tFloorTiles;     // 0x20
    unsigned long long nFloorTiles;         // 0x38
    blz::vector<DRLG_TILE> tShadowTiles;    // 0x40
    unsigned long long nShadowTiles;        // 0x58
};

struct DrlgWarpTiles                    // ours: a list of lists, one for each warp
{
    int n00;                            // 0x00
    DRLG_TILE* p08;                     // 0x08
    DrlgWarpTiles* p10;                 // 0x10
};

struct DrlgAnimTiles                    // ours: a list of the tiles that take turns
{
    DRLG_TILE** p00;                    // 0x00
    int n08;                            // 0x08  how many
    int n0C;                            // 0x0C  whose turn it is, times 256
    int n10;                            // 0x10  the speed
    DrlgAnimTiles* p18;                 // 0x18
};

struct DRLGTILES                        // ours, after ptDrlgTiles
{
    DrlgWarpTiles* p00;                 // 0x00
    DrlgAnimTiles* p08;                 // 0x08
    int nWallTilesCurr;                 // 0x10
    int nFloorTilesCurr;                // 0x14
    int nShadowTilesCurr;               // 0x18
    DrlgTiles tTiles;                   // 0x20
};

struct DRLG_ROOM
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    blz::vector<DRLG_ROOM*> ptVisibleRooms; // 0x10  the room itself and those next to it
    unsigned short an28[4];             // 0x28
    D2SeedStrc tSeed;                   // 0x30  tSeed is ours
    DRLG_ROOM* p40;                     // 0x40
    void* p48;                          // 0x48  what the room's type needs: a maze's, a preset's or an outdoor room's data
    DRLG_ROOM* ptNext;                  // 0x50  ours
    int dwFlags;                        // 0x58
    ROOM* hRoom;                        // 0x60
    DrlgCoords tCoords;                 // 0x68
    unsigned char bZoneCurr;            // 0x78
    int eRoomType;                      // 0x7C
    void* ptWarps;                      // 0x80
    int n88;                            // 0x88
    DRLGTILES* ptDrlgTiles;             // 0x90
    DRLG_LEVEL* ptDrlgLevel;            // 0x98
    void* pA0;                          // 0xA0
    int nA8;                            // 0xA8
    void* pB0;                          // 0xB0
    unsigned char nB8;                  // 0xB8  the first of 256 bytes a copy of the room takes as one (0x1409AAD00)
    char _unk0xB9[0xFF];
    DRLG_ROOM* p1B8;                    // 0x1B8
    unsigned long long uniqueId;        // 0x1C0
};

struct DrlgPosition                     // ours
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

struct DrlgDontSpawn                    // ours
{
    int an00[9];                        // 0x00
    int nSize;                          // 0x24  below MAX_DONTSPAWN_SIZE, 9
};

struct DRLG_LEVEL
{
    int eDrlgType;                      // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    DRLG_ROOM* ptRoomFirst;             // 0x10
    void* p18;                          // 0x18  what the level's type needs
    char _unk0x20[0x4];
    DrlgCoords tCoords;                 // 0x24
    DrlgPosition at34[32];              // 0x34  nPositions of them, below MAX_DRLG_POSITIONS
    char _unk0x1B4[0x4];
    DRLG_LEVEL* ptNext;                 // 0x1B8  ours
    void* p1C0;                         // 0x1C0
    DRLG* ptDrlg;                       // 0x1C8
    int n1D0;                           // 0x1D0
    int* pnJungleDefs;                  // 0x1D8
    int n1E0;                           // 0x1E0
    D2SeedStrc tSeed;                   // 0x1E4  ours
    void* p1F0;                         // 0x1F0
    int eLevelId;                       // 0x1F8
    int n1FC;                           // 0x1FC
    int nPositions;                     // 0x200
    int n204;                           // 0x204
    int an208[9];                       // 0x208
    DrlgDontSpawn tDontSpawn;           // 0x22C
    int* p258;                          // 0x258
};

struct DRLG
{
    D2SeedStrc tSeed;                   // 0x00  ours
    int n0C;                            // 0x0C
    void* aptTiles[32];                 // 0x10  ours, after the assert's ptTile
    int n110;                           // 0x110
    void* p118;                         // 0x118
    int n120;                           // 0x120
    unsigned char n124;                 // 0x124
    void* p128;                         // 0x128
    DRLG_ROOM at130[4];                 // 0x130  the heads of four lists of rooms
    unsigned char n850;                 // 0x850
    void* p858;                         // 0x858
    int n860;                           // 0x860
    unsigned char n864;                 // 0x864
    DRLG_ROOM* p868;                    // 0x868
    int n870;                           // 0x870
    void* p878;                         // 0x878
    int n880;                           // 0x880
    int n884;                           // 0x884
    DRLG_LEVEL* ptLevelFirst;           // 0x888  ours
    unsigned char n890;                 // 0x890
    int n894;                           // 0x894
    void* p898;                         // 0x898
};

struct ROOM
{
    ROOM** p00;                         // 0x00
    void* p08;                          // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    DRLG_ROOM* p18;                     // 0x18
    unsigned char n20;                  // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    void* p38;                              // 0x38
    int n40;                            // 0x40
    union
    {
        int nPlayerUnits;                   // 0x44
        int n44;                            // 0x44  its name in five sources in queue/, as n68 is
    };
    void* p48;                          // 0x48
    char _unk0x50[0x4];
    int n54;                            // 0x54
    int an58[4];                        // 0x58
    union
    {
        unsigned char hClients;             // 0x68
        unsigned char n68;                  // 0x68
    };
    char _unk0x69[0x17];
    RoomCoords tCoords;                 // 0x80
    D2SeedStrc tSeed;                   // 0xA0  ours
    UNIT* pB0;                          // 0xB0
    ROOM* pB8;                          // 0xB8
};

#ifndef NDEBUG
static_assert(offsetof(DRLG_ROOM, p40) == 0x40 && offsetof(DRLG_ROOM, ptDrlgLevel) == 0x98 && sizeof(DRLG_ROOM) == 0x1C8, "DRLG_ROOM");
static_assert(offsetof(DRLG_LEVEL, ptNext) == 0x1B8 && offsetof(DRLG_LEVEL, eLevelId) == 0x1F8 && offsetof(DRLG_LEVEL, p258) == 0x258, "DRLG_LEVEL");
static_assert(offsetof(DRLG, n124) == 0x124 && offsetof(DRLG, n850) == 0x850 && offsetof(DRLG, p898) == 0x898 && sizeof(DRLG) == 0x8A0, "DRLG");
static_assert(offsetof(ROOM, tCoords) == 0x80 && offsetof(ROOM, pB0) == 0xB0 && sizeof(ROOM) == 0xC0, "ROOM");
#else
static_assert(offsetof(DRLG_ROOM, p40) == 0x38 && offsetof(DRLG_ROOM, ptDrlgLevel) == 0x90 && sizeof(DRLG_ROOM) == 0x1C0, "DRLG_ROOM");
static_assert(offsetof(DRLG_LEVEL, ptNext) == 0x1B8 && offsetof(DRLG_LEVEL, eLevelId) == 0x1F8 && offsetof(DRLG_LEVEL, p258) == 0x258, "DRLG_LEVEL");
static_assert(offsetof(DRLG, n124) == 0x124 && offsetof(DRLG, n850) == 0x830 && offsetof(DRLG, p898) == 0x878, "DRLG");
static_assert(offsetof(ROOM, tCoords) == 0x80 && offsetof(ROOM, pB0) == 0xA8, "ROOM");
#endif
