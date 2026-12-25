// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct Room;
struct UNIT;

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140391EC0
int sub_0000000140391EC0(UNIT* pArg1)
{
    if (!pArg1)
        return 1;
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (!pLocal1)
        return 1;
    if (DungeonTestRoomTown((Room*)pLocal1))
        return 1;
    return 0;
}
