// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_000000014049F690(int, void*, int, int, int);   // 0x000000014049F690
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001404AC0E0(void*, int);   // 0x00000001404AC0E0
// iblis: differs this caller does not show the class behind the pointer
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409A3360
void sub_00000001409A3360(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg1 || UnitGetType(pArg1))
        return;
    sub_00000001404AC0E0(pArg1, 1);
    sub_000000014049F690(nArg2, pArg1, nArg3, nArg4, nArg5);
}
