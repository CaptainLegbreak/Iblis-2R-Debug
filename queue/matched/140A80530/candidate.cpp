// 0x0000000140A80530  Source/D2Common/Collision/Collision.cpp
// Based on Iblis-Codex COLLISION_GetRoomBySubTileCoordinates (Source/D2Common/COLLISION/Collision.cpp): the room, or one
// of its adjacent rooms, that holds the subtile position. D2R tests containment through 0x1402F0680.
struct ROOM;

int sub_000000014090DEA0(ROOM* pRoom, int nX, int nY);   // 0x000000014090DEA0
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM* pRoom, ROOM*** pppRoomList, int* pNumRooms);   // 0x000000014090BA80

// 0x0000000140A80530
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM* pRoom, int nX, int nY)
{
    if (!pRoom)
    {
        return nullptr;
    }

    if (sub_000000014090DEA0(pRoom, nX, nY))
    {
        return pRoom;
    }

    ROOM** ppRoomList = nullptr;
    int nNumRooms = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom(pRoom, &ppRoomList, &nNumRooms);
    for (unsigned int i = 0; i < (unsigned int)nNumRooms; ++i)
    {
        if (sub_000000014090DEA0(ppRoomList[i], nX, nY))
        {
            return ppRoomList[i];
        }
    }

    return nullptr;
}
