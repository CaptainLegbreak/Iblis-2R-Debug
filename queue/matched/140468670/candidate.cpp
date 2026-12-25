// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140469940(int, void*, int);   // 0x0000000140469940
// iblis: differs this caller does not show the class behind the pointer
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140468670
void sub_0000000140468670()
{
    ROOM* pLocal1 = nullptr;
    UNIT* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal2)
        pLocal1 = UnitGetRoom(pLocal2);
    sub_0000000140469940(1, pLocal1, 0);
}
