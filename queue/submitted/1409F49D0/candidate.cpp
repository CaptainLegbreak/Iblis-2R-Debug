// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0

// 0x00000001409F49D0
void sub_00000001409F49D0(UNIT* pArg1, int nArg2)
{
    UNITS_SetFlag(pArg1, 16, nArg2);
}
