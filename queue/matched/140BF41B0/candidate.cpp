// Calls an area effect's function for every unit a search around its place finds.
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
typedef void (*AreaFunction)(D2GameStrc*, UNIT*, UNIT*, int, void*);
struct D2AreaEffectStrc
{
    int dwFlags;                            // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nX;                                 // 0x14
    int nY;                                 // 0x18
    int nRange;                             // 0x1C
    int nSkillLevel;                        // 0x20
    void* pArgs;                            // 0x28
    AreaFunction pfnAreaAffect;             // 0x30
};

int sub_0000000140860C00(unsigned char nVersion, int nSkillId, int nSkillLevel);   // 0x0000000140860C00
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140AE6180(unsigned char, Object_140AE6180*);   // 0x0000000140AE6180

// 0x0000000140BF41B0
void sub_0000000140BF41B0(D2GameStrc* ptGame, D2AreaEffectStrc* ptEffect)
{
#line 4771 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptEffect);
    D2_ASSERT(ptEffect->pfnAreaAffect);
    int nRange;
    if (ptEffect->nRange)
        nRange = ptEffect->nRange;
    else
        nRange = sub_0000000140860C00(ptGame->gameVersion, ptEffect->nSkillId, ptEffect->nSkillLevel);
    D2UnitFilterStrc tFilter = {};
    tFilter.dwFlags = ptEffect->dwFlags;
    tFilter.hUnit = ptEffect->hUnit;
    tFilter.nX = ptEffect->nX;
    tFilter.nY = ptEffect->nY;
    tFilter.nRange = nRange;
    ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(ptEffect->hUnit), ptEffect->nX, ptEffect->nY);
    if (!hRoom)
        return;
    D2RoomSearchAllStrc tSearch = {};
    tSearch.tArgs.hRoom = hRoom;
    tSearch.tArgs.p08 = nullptr;
    tSearch.tArgs.ptFilter = &tFilter;
    tSearch.tArgs.n18 = 0;
    tSearch.tArgs.nX = ptEffect->nX;
    tSearch.tArgs.nY = ptEffect->nY;
    tSearch.tArgs.nRange = nRange;
    tSearch.tArgs.n18 = ptEffect->dwFlags;
    sub_0000000140AE6180(ptGame->gameVersion, (Object_140AE6180*)&tSearch);
    for (UNIT* hFound : tSearch.tFound)
        ptEffect->pfnAreaAffect(ptGame, ptEffect->hUnit, hFound, ptEffect->nSkillLevel, ptEffect->pArgs);
}
