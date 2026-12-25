// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_140710010;
struct UNIT;
struct Object_140710010
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
    char _unk0x04[0x6];
    short n0A;                              // 0x0A
    char _unk0x0C[0x4];
    unsigned char an10[1];                  // 0x10
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int sub_00000001409D2360(unsigned char, int);   // 0x00000001409D2360
int sub_00000001409D25F0(void*);   // 0x00000001409D25F0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140B2BD10(unsigned char, int);   // 0x0000000140B2BD10

// 0x0000000140710010
void sub_0000000140710010(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140710010* pLocal2 = (Object_140710010*)sub_000000014070C680(nLocal1, nArg2);
    if (!pLocal2)
        return;
    if (pLocal2->an10[4] & gdwBitMasks[4])
        return;
    int nLocal3 = pLocal2->n0A >= 0 ? pLocal2->n0A : -1;
    int nLocal4 = pLocal2->an02[0] >= 0 ? pLocal2->an02[0] : -1;
    int nLocal5 = pLocal2->an02[1] >= 0 ? pLocal2->an02[1] : -1;
    int nLocal6 = sub_00000001409D2360(nLocal1, nArg2);
    if (nLocal3 != -1)
    {
        int nLocal7 = sub_0000000140B2BD10(UnitGetGameVersion((UNIT const*)pArg1), nLocal3);
        D2SeedStrc* pLocal8 = UNITS_GetSeed(pArg1);
        nLocal3 += sub_0000000140491100(pLocal8, nLocal7);
    }
    if (nLocal4 != -1)
    {
        int nLocal9 = sub_0000000140B2BD10(UnitGetGameVersion((UNIT const*)pArg1), nLocal4);
        D2SeedStrc* pLocal10 = UNITS_GetSeed(pArg1);
        nLocal4 += sub_0000000140491100(pLocal10, nLocal9);
    }
    if (nLocal5 != -1)
    {
        int nLocal11 = sub_0000000140B2BD10(UnitGetGameVersion((UNIT const*)pArg1), nLocal5);
        D2SeedStrc* pLocal12 = UNITS_GetSeed(pArg1);
        nLocal5 += sub_0000000140491100(pLocal12, nLocal11);
    }
    if (nLocal6 != 0)
    {
        STATES_ToggleState(pArg1, nArg2, 0);
        if (sub_00000001409D25F0(pArg1))
            nLocal3 = -1;
        STATES_ToggleState(pArg1, nArg2, 1);
    }
    if (nLocal3 != -1)
    {
        if (nLocal6 != 0)
            sub_000000014053BCA0(pArg1, nLocal3, 9, 0, nLocal4, nLocal5, nArg2);
        else
            sub_000000014053BCA0(pArg1, nLocal3, 4, 0, nLocal4, nLocal5, 0);
        return;
    }
    if (nLocal4 != -1)
    {
        if (nLocal6 != 0)
            sub_000000014053BCA0(pArg1, nLocal4, 8, 0, nArg2, 0, 0);
        else
            sub_000000014053BCA0(pArg1, nLocal4, 3, 0, 0, 0, 0);
    }
    if (nLocal5 != -1)
    {
        if (nLocal6 != 0)
        {
            sub_000000014053BCA0(pArg1, nLocal5, 8, 0, nArg2, 0, 0);
            return;
        }
        sub_000000014053BCA0(pArg1, nLocal5, 3, 0, 0, 0, 0);
    }
}
