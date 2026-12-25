// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(void*, int, int);   // 0x0000000140AE5EE0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001407566D0
int sub_00000001407566D0(int nArg1, int nArg2)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    void* pLocal2 = sub_0000000140AE5EE0(UnitGetRoom(pLocal1), nArg1, nArg2);
    return pLocal2 ? 1 : 0;
}
