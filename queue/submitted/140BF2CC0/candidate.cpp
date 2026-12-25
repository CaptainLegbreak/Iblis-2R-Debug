// Calls a curse's function for every unit a search around the unit's target place finds.
#include "D2Assert.h"

struct Object_140AE6180;
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2RoomSearchStrc
{
    void* apUnits[3];                       // 0x00
    D2RoomSearchStrc();   // 0x000000014048CC30
    ~D2RoomSearchStrc();   // 0x000000014048CCE0
    UNIT** begin();   // 0x000000014048D3C0
    UNIT** end();   // 0x000000014048D490
};
struct D2UnitFilterStrc
{
    int dwFlags;                            // 0x00
    void* p08;                              // 0x08
    UNIT* hUnit;                            // 0x10
    void* p18;                              // 0x18
    int nX;                                 // 0x20
    int nY;                                 // 0x24
    int nRange;                             // 0x28
    void* ap30[5];                          // 0x30
};
struct D2RoomSearchArgsStrc
{
    ROOM* hRoom;                            // 0x00
    void* p08;                              // 0x08
    D2UnitFilterStrc* ptFilter;             // 0x10
    int n18;                                // 0x18
    int nX;                                 // 0x1C
    int nY;                                 // 0x20
    int nRange;                             // 0x24
};
struct D2RoomSearchAllStrc
{
    D2RoomSearchStrc tFound;                // 0x00
    D2RoomSearchArgsStrc tArgs;             // 0x18
};
typedef void (*CurseFunction)(D2GameStrc*, UNIT*, UNIT*, int);

int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140AE6180(unsigned char, Object_140AE6180*);   // 0x0000000140AE6180

// 0x0000000140BF2CC0
void sub_0000000140BF2CC0(D2GameStrc* ptGame, int dwFlags, UNIT* hUnit, int nArg4, int nRange, CurseFunction pfnCurse)
{
#line 4668 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(pfnCurse);
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return;
    D2UnitFilterStrc tFilter = {};
    tFilter.dwFlags = dwFlags;
    tFilter.hUnit = hUnit;
    tFilter.nX = nX;
    tFilter.nY = nY;
    tFilter.nRange = nRange;
    ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hUnit), nX, nY);
    if (!hRoom)
        return;
    D2RoomSearchAllStrc tSearch = {};
    tSearch.tArgs.hRoom = hRoom;
    tSearch.tArgs.p08 = nullptr;
    tSearch.tArgs.ptFilter = &tFilter;
    tSearch.tArgs.n18 = 0;
    tSearch.tArgs.nX = nX;
    tSearch.tArgs.nY = nY;
    tSearch.tArgs.nRange = nRange;
    sub_0000000140AE6180(ptGame->gameVersion, (Object_140AE6180*)&tSearch);
    for (UNIT* hFound : tSearch.tFound)
        pfnCurse(ptGame, hUnit, hFound, nArg4);
}
