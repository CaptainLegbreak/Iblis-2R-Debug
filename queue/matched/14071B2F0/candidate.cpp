// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void UNITS_SetSequenceSpeed(UNIT*, int);   // 0x00000001409F5560

// 0x000000014071B2F0
int sub_000000014071B2F0(UNIT* pArg1, int nArg2, int nArg3)
{
    UNITS_SetSequenceSpeed(pArg1, 0);
    return 1;
}
