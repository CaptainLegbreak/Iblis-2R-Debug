// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140A81DE0(void*);   // 0x0000000140A81DE0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409F8860
void sub_00000001409F8860(UNIT* pArg1, int nArg2)
{
    if (nArg2 != 0)
        sub_0000000140A81DE0(pArg1);
    UNITS_SetFlag(pArg1, 1, nArg2);
    if (nArg2 != 0 && !UnitGetType(pArg1))
        UNITS_SetFlag(pArg1, 2, nArg2);
}
