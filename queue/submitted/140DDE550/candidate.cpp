// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* SUNIT_GetTargetUnit(void*, void*);   // 0x0000000140C9B350
int sub_0000000140E2CBF0(D2GameStrc*, UNIT*, UNIT*, int, int, unsigned char);   // 0x0000000140E2CBF0

// 0x0000000140DDE550
int sub_0000000140DDE550(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal1)
        return 0;
    if (UnitGetType(pLocal1) != 1)
        return 0;
    unsigned char nLocal2 = 1;
    return sub_0000000140E2CBF0(pArg1, pArg2, pLocal1, nArg3, nArg4, 1);
}
