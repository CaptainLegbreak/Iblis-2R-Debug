// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140C1DFC0
int sub_0000000140C1DFC0(UNIT* pArg1, int* pArg2, int* pArg3)
{
    int nLocal1 = *pArg2;
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg1);
    *pArg2 = sub_0000000140491100(pLocal2, nLocal1);
    int nLocal3 = *pArg3;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg1);
    *pArg3 = sub_0000000140491100(pLocal4, nLocal3);
    if (*pArg2 >= *pArg3)
        return 1;
    return 0;
}
