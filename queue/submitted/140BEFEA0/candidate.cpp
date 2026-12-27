// Makes the other end of a portal in another level and links the two.
#include "D2Assert.h"

struct D2DrlgStrc;
struct D2UnitStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2ActList
{
    D2DrlgStrc* apDrlg[5];                  // 0x00

    D2DrlgStrc*& operator[](unsigned long long nAct);   // 0x0000000140BA3D00
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x89];
    D2ActList tActs;                        // 0x190
};

bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs the types here are placeholders, and the code is the same
ROOM* sub_000000014090BF60(unsigned char, void*, int, int, void*, void*, int);   // 0x000000014090BF60
// iblis: differs the types here are placeholders, and the code is the same
void GAME_ActivateRoom(void*, void*);   // 0x0000000140B99740
void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D9D540(D2GameStrc* ptGame, D2CoordStrc* ptCoord, int nArg3, ROOM** phRoom);   // 0x0000000140D9D540
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
ROOM* COLLISION_FindFreeSpot(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A369C0
int DungeonTestRoomGame(ROOM*, int, int);   // 0x000000014090DEA0
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs it returns the new unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
unsigned char ObjectGetFlag(UNIT*);   // 0x00000001409FC980
void ObjectSetFlag(UNIT*, unsigned char);   // 0x00000001409FCA10
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void SUNIT_LinkPortalCoordinates(UNIT* hPortal, UNIT* hOther);   // 0x0000000140C9B3B0
void UNITS_StoreOwner(void*, void*);   // 0x00000001409FBB80
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BEFEA0
UNIT* D2GAME_CreateLinkPortal(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPortal, int nLevelId, int nArg5)
{
    unsigned char nAct = DrlgGetActNum(ptGame->gameVersion, nLevelId);
    int nX;
    int nY;
    ROOM* hRoomDest = sub_000000014090BF60(ptGame->gameVersion, ptGame->tActs[nAct], nLevelId, 11, &nX, &nY, 3);
    ROOM* hFirstRoom = hRoomDest;
    GAME_ActivateRoom(ptGame, hRoomDest);
    if (!hRoomDest)
    {
#line 4050 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        DUNGEON_AllocDrlgDelete(UnitGetRoom(hPortal), 2, UnitGetIdEx(hPortal, __FILE__, __LINE__));
        sub_0000000140C98F80((D2GameStrc*)ptGame, (D2UnitStrc*)hPortal);
        return nullptr;
    }
    D2CoordStrc tCoord;
    tCoord.nX = nX;
    tCoord.nY = nY;
    if (sub_0000000140D9D540(ptGame, &tCoord, nArg5, &hRoomDest))
        hRoomDest = COLLISION_GetRoomBySubTileCoordinates(hRoomDest, tCoord.nX, tCoord.nY);
    if (!hRoomDest)
    {
        hRoomDest = hFirstRoom;
        tCoord.nX = nX;
        tCoord.nY = nY;
    }
    hRoomDest = COLLISION_FindFreeSpot(hRoomDest, &tCoord, 3, 0xBE11, 5);
    if (!hRoomDest)
    {
        hRoomDest = sub_000000014090BF60(ptGame->gameVersion, ptGame->tActs[nAct], nLevelId, 11, &nX, &nY, 3);
        if (!hRoomDest)
            hRoomDest = hFirstRoom;
#line 4085 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(hRoomDest);
    }
    nX = tCoord.nX;
    nY = tCoord.nY;
    DungeonTestRoomGame(hRoomDest, nX, nY);
#line 4103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    UNIT* hOther = (UNIT*)sub_0000000140C98E50(2, UnitGetClassEx(hPortal, __FILE__, __LINE__), nX, nY, ptGame, (UNIT*)hRoomDest, 1, 2, 0, nullptr);
    if (!hOther)
    {
#line 4113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        DUNGEON_AllocDrlgDelete(UnitGetRoom(hPortal), 2, UnitGetIdEx(hPortal, __FILE__, __LINE__));
        sub_0000000140C98F80((D2GameStrc*)ptGame, (D2UnitStrc*)hPortal);
        return nullptr;
    }
    int eLevelIdLocal = RoomGetLevelID(UnitGetRoom(hPortal));
#line 4120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(eLevelIdLocal <= 255);
    UnitSetObjectInteractType(hOther, eLevelIdLocal);
    unsigned char nFlags = ObjectGetFlag(hOther);
    nFlags |= 3;
    ObjectSetFlag(hOther, nFlags);
    UNITS_ChangeAnimMode(hOther, 2);
    SUNIT_LinkPortalCoordinates(hPortal, hOther);
    UNITS_StoreOwner(hPortal, hOther);
    UNITS_StoreOwner(hOther, hPortal);
    return hOther;
}
