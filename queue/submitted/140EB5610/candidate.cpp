// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140EB5610
int sub_0000000140EB5610(int* pArg1, int nArg2, UNIT* pArg3)
{
    int* pLocal1 = pArg1;
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < nArg2; ++nLocal3)
    {
        nLocal2 += *pLocal1;
        ++pLocal1;
    }
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg3);
    int nLocal5 = sub_0000000140491100(pLocal4, nLocal2);
    int nLocal6 = 0;
    pLocal1 = pArg1;
    nLocal3 = 0;
    for (; nLocal3 < nArg2; ++nLocal3)
    {
        nLocal6 += *pLocal1;
        if (nLocal5 < nLocal6)
            return nLocal3;
        ++pLocal1;
    }
    return 1;
}
