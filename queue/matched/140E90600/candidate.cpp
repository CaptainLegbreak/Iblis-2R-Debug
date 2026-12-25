// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UNITS_TestCollisionWithUnit(UNIT*, UNIT*, int);   // 0x00000001409FDFC0

// 0x0000000140E90600
int sub_0000000140E90600(UNIT* pArg1, UNIT* pArg2)
{
    if (!UNITS_TestCollisionWithUnit(pArg1, pArg2, 4))
        return 1;
    return 0;
}
