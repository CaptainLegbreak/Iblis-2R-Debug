// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct Room;
struct UNIT;

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070

// 0x0000000140E1E560
int sub_0000000140E1E560(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1)
        return 0;
    int nLocal2;
    int nLocal3;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal2, &nLocal3))
        return 0;
    pLocal1 = COLLISION_GetRoomBySubTileCoordinates(pLocal1, nLocal2, nLocal3);
    if (!pLocal1)
        return 0;
    if (DungeonTestRoomTown((Room*)pLocal1))
        return 0;
    return 1;
}
