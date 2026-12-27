// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct ROOM;
struct Room;
struct UNIT;

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BF10E0(void*, void*, int, int, int, int, int, int);   // 0x0000000140BF10E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E22FA0
void* sub_0000000140E22FA0(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (!pArg2 || !pArg3)
        return nullptr;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)) || DungeonTestRoomTown((Room*)UnitGetRoom(pArg3)))
        return nullptr;
    int nLocal1 = UnitGetGameY(pArg3);
    int nLocal2 = UnitGetGameX(pArg3);
    void* pLocal3 = sub_0000000140BF10E0(pArg1, pArg2, nArg5, nArg6, nArg7, nArg4, nLocal2, nLocal1);
    return pLocal3;
}
