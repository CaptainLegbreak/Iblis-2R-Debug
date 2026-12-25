// Opens a portal object at a free spot of the room, with a partner in the level it leads to, for a unit that may do so there.
#include "D2Assert.h"

struct Game;
struct Room;
struct ROOM;
struct Unit;
struct UNIT;
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ObjectsTxt
{
    char _unk0x00[0x98];
    unsigned int an98[2];                   // 0x98
};

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void* sub_0000000140A36A30(void*, void*, void*, int, int, int, int);   // 0x0000000140A36A30
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs this caller keeps the unit it returns in rax
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* sub_0000000140BEFEA0(void*, void*, void*, int, int);   // 0x0000000140BEFEA0
unsigned char ObjectGetFlag(UNIT*);   // 0x00000001409FC980
void ObjectSetFlag(UNIT*, unsigned char);   // 0x00000001409FCA10
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140BF0390
int D2GAME_CreatePortalObject(D2GameStrc* ptGame, UNIT* hUnit, ROOM* hRoom, int nX, int nY, int nLevelId, UNIT** phPortal, int nObjectId, int bExactSpot, int bAllowTown)
{
#line 4142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptGame);
#line 4143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hRoom);
    if (phPortal)
        *phPortal = nullptr;
    if (!bAllowTown && hUnit && DungeonTestRoomTown((Room*)hRoom))
    {
        if (!((nLevelId == 39 || nLevelId == 136 || nLevelId == 133 || nLevelId == 134 || nLevelId == 135 || nLevelId == 137) && nObjectId == 60))
        {
            SUNIT_AttachSound(hUnit, 25, hUnit);
            return 0;
        }
    }
    unsigned char nAct = DrlgGetActNum(ptGame->nDataSet, nLevelId);
    int nRoomLevelId = DUNGEON_GetLevelIdFromRoom(hRoom);
    if (nAct != DrlgGetActNum(ptGame->nDataSet, nRoomLevelId))
        return 0;
    D2CoordStrc tCoord;
    tCoord.nX = nX;
    tCoord.nY = nY;
    if (!bExactSpot)
    {
        if (!sub_0000000140A36A30(hRoom, &tCoord, &tCoord, 3, 0x3E01, 0xC01, 0))
            return 0;
    }
    int nPortalX = tCoord.nX;
    int nPortalY = tCoord.nY;
    ROOM* hPortalRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, nPortalX, nPortalY);
    if (!hPortalRoom)
        return 0;
    UNIT* hPortal = (UNIT*)sub_0000000140C98E50(2, nObjectId, nPortalX, nPortalY, ptGame, (UNIT*)hPortalRoom, 1, 1, 0, nullptr);
    if (phPortal)
        *phPortal = hPortal;
    UNITS_ChangeAnimMode(hPortal, 1);
#line 4206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    int nClassId = UnitGetClassEx(hPortal, __FILE__, __LINE__);
    unsigned char nDataSet = ptGame->nDataSet;
    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(nDataSet, nClassId);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hPortal, 1, ptGame->dwGameFrame + 1 + (ptObjectsTxt->an98[1] >> 8), 0, 0, 0);
    UNIT* hOtherPortal = (UNIT*)sub_0000000140BEFEA0(ptGame, hUnit, hPortal, nLevelId, nRoomLevelId);
    if (!hOtherPortal)
    {
        return 0;
    }
    else
    {
        unsigned char nFlags = ObjectGetFlag(hOtherPortal);
        nFlags |= 3;
        ObjectSetFlag(hOtherPortal, nFlags);
    }
    DUNGEON_ToggleHasPortalFlag(hPortalRoom, 0);
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom(hOtherPortal), 0);
    return 1;
}
