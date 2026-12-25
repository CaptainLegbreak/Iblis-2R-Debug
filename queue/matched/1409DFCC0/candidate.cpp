// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct Room;
struct UNIT;

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x00000001409DFCC0
int SKILLS_IsPointOutsideTown(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    pLocal1 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal1, nArg2, nArg3);
    if (!pLocal1)
    {
        return 0;
    }
    if (DungeonTestRoomTown((Room*)pLocal1))
    {
        return 0;
    }
    return 1;
}
