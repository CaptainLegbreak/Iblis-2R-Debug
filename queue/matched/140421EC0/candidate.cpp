// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs this caller does not show the class behind the pointer
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140421EC0
int sub_0000000140421EC0()
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (!pLocal1)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    if (!pLocal2)
        return 0;
    return RoomGetLevelID(pLocal2);
}
