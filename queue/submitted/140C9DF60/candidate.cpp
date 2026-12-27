// Puts a unit at a new place at once, and for a player remembers where that was.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2ClientStrc;
struct D2DynamicPathStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                        // 0x170
};
struct D2RoomCoordsStrc
{
    int an00[4];                            // 0x00
    int nTileX;                             // 0x10
    int nTileY;                             // 0x14
    int nTileWidth;                         // 0x18
    int nTileHeight;                        // 0x1C
};
struct D2PlayerDataStrc
{
    char _unk0x000[0x110];
    unsigned char nPosHistoryIndex;                    // 0x110
    char _unk0x111[0x7];
    unsigned long long dwLastMoveTick;           // 0x118
    D2CoordStrc atMoves[20];                // 0x120
    int dwAntiCheatDestX;                             // 0x1C0
    int dwAntiCheatDestY;                             // 0x1C4
};
void PlayerTrackMovement_Reset(void*, void*, void*);   // 0x0000000140C9F590
// iblis: differs the records it takes are written out in this unit

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void PATH_RemoveCollisionFootprintForUnit(UNIT*, int);   // 0x00000001409EA510
// iblis: differs the records it takes are written out in this unit
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
void PATH_AddCollisionFootprintForUnit(UNIT*);   // 0x00000001409EA330
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8F50(D2DynamicPathStrc*, int, int, int, int);   // 0x00000001409E8F50
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A655B0(D2DynamicPathStrc*, UNIT*, ROOM*, int, int);   // 0x0000000140A655B0
// iblis: differs the records it takes are written out in this unit
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void DUNGEON_GetRoomCoordinates(ROOM*, void*);   // 0x000000014090B9F0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C78EA0(D2ClientStrc*, int, unsigned short, unsigned short);   // 0x0000000140C78EA0
// iblis: differs the records it takes are written out in this unit
int RoomGetLevelID(void*);   // 0x000000014090C630
void sub_00000001409F5BD0(UNIT*, int);   // 0x00000001409F5BD0
void SUNIT_SynchronizeRoomClients(D2GameStrc*, UNIT*, int);   // 0x0000000140C9A590
// iblis: differs the records it takes are written out in this unit
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C94690(D2GameStrc*, UNIT*, int, int, void*, int, int, int);   // 0x0000000140C94690
// iblis: differs the records it takes are written out in this unit
void sub_0000000140D77CD0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D77CD0

// 0x0000000140C9DF60
int PlayerTrackMovement_ValidateMove(D2GameStrc* ptGame, UNIT* hUnit, ROOM* hRoom, int nX, int nY, int nFlags, int bTeleport)
{
#line 3102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);
    ROOM* hOldRoom = UnitGetRoom(hUnit);
    D2DynamicPathStrc* hPath = UnitGetPath(hUnit);
#line 3106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hPath);
    D2CoordStrc tCoords;
    tCoords.nX = nX;
    tCoords.nY = nY;
    if (!hRoom)
        hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, tCoords.nX, tCoords.nY);
    if (!hRoom)
        hRoom = COLLISION_GetRoomBySubTileCoordinates(hOldRoom, tCoords.nX, tCoords.nY);
    if (!hRoom)
        return 0;
    if (!nFlags)
    {
        PATH_RemoveCollisionFootprintForUnit(hUnit, 1);
        hRoom = COLLISION_FindFreeSpotWithStep(hRoom, &tCoords, GetCachedSizeX(hUnit), 0x1C09, nFlags);
        PATH_AddCollisionFootprintForUnit(hUnit);
    }
    if (!hRoom)
        return 0;
    if (bTeleport)
    {
        int nOldX = UnitGetGameX(hUnit);
        int nOldY = UnitGetGameY(hUnit);
        sub_00000001409E8F50(hPath, nOldX, nOldY, tCoords.nX, tCoords.nY);
    }
    if (!sub_0000000140A655B0(hPath, hUnit, hRoom, tCoords.nX, tCoords.nY))
        return 0;
    if (bTeleport)
        UNITS_SetFlag(hUnit, 0x40000000, 1);
    if (UnitGetType(hUnit) == 0)
    {
        D2ClientStrc* hClient = UnitGetClient(hUnit);
        D2RoomCoordsStrc tRoom;
        DUNGEON_GetRoomCoordinates(hRoom, &tRoom);
        sub_0000000140C78EA0(hClient, RoomGetLevelID(hRoom), tRoom.nTileX, tRoom.nTileY);
        sub_00000001409F5BD0(hUnit, 1);
        SUNIT_SynchronizeRoomClients(ptGame, hUnit, 0);
        D2PlayerDataStrc* ptPlayerData = UnitGetPlayerInfo(hUnit);
        unsigned char nPosHistoryIndex = ptPlayerData->nPosHistoryIndex;
        ptPlayerData->dwAntiCheatDestX = tCoords.nX;
        ptPlayerData->dwAntiCheatDestY = tCoords.nY;
        ptPlayerData->dwLastMoveTick = sub_0000000143701610();
        ptPlayerData->atMoves[nPosHistoryIndex].nX = tCoords.nX;
        ptPlayerData->atMoves[nPosHistoryIndex].nY = tCoords.nY;
        ++ptPlayerData->nPosHistoryIndex;
        if (ptPlayerData->nPosHistoryIndex >= 20)
            ptPlayerData->nPosHistoryIndex = 0;
        sub_0000000140C94690(ptGame, hUnit, 14, ptGame->nFrame + 50, (void*)PlayerTrackMovement_Reset, 0, 0, 0);
        sub_0000000140D77CD0(ptGame, hUnit, tCoords.nX, tCoords.nY);
        return 1;
    }
    sub_00000001409F5BD0(hUnit, 1);
    SUNIT_SynchronizeRoomClients(ptGame, hUnit, 0);
    return 1;
}
