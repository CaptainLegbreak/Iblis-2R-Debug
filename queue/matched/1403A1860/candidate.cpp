// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840
void sub_00000001409F84E0(void*, void*, int, int);   // 0x00000001409F84E0
// iblis: differs this caller does not show the class behind the pointer
void UNITS_BlockCollisionPath(UNIT*, ROOM*, int, int);   // 0x00000001409F85B0
int sub_0000000140A81540(void*, void*);   // 0x0000000140A81540

// 0x00000001403A1860
int sub_00000001403A1860(UNIT* pArg1, ROOM* pArg2, int nArg3, int nArg4)
{
    sub_00000001409F4720(pArg1, 1);
    sub_00000001409F4840(pArg1, 1);
    sub_00000001409F84E0(pArg1, pArg2, nArg3, nArg4);
    UNITS_BlockCollisionPath(pArg1, pArg2, nArg3, nArg4);
    return sub_0000000140A81540(pArg1, pArg2);
}
