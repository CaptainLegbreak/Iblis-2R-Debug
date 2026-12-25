// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct Room;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000143ED5CD0
bool sub_0000000143ED5CD0(void* pArg1)
{
    ROOM* pLocal1 = UnitGetRoom(sub_000000014039CEC0(sub_0000000140367E00()));
    return pLocal1 && DungeonTestRoomTown((Room*)pLocal1);
}
