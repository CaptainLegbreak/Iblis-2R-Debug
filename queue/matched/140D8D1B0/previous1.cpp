// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
void* sub_0000000140CA3F90(void*, void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3F90
void sub_0000000140CA40F0(void*, void*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA40F0
int sub_0000000140D8C3A0(void*, void*, void*, int, void*, void*, int);   // 0x0000000140D8C3A0

// 0x0000000140D8D1B0
void* sub_0000000140D8D1B0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, unsigned char nArg5, unsigned char nArg6)
{
    if (!nArg5 || !nArg6 || nArg6 < nArg5)
        return nullptr;
    int nLocal1;
    int nLocal2;
    if (!sub_0000000140D8C3A0(pArg1, pArg2, pArg3, nArg4, &nLocal1, &nLocal2, 1))
        return nullptr;
    UNIT* pLocal3 = (UNIT*)sub_0000000140CA3F90(pArg1, pArg2, pArg3, nLocal1, nLocal2, nArg4, 1, -1, 16);
    if (!pLocal3)
        return nullptr;
    --nArg5;
    --nArg6;
    if (sub_00000001403A8D60(pArg1->nDataSet, nArg4, 18) && sub_00000001403A8E10(pArg1->nDataSet, nArg4) == 528)
        sub_0000000140C98E50(2, 562, UnitGetGameX(pLocal3), UnitGetGameY(pLocal3), pArg1, pArg2, 1, 0, 0, nullptr);
    for (int nLocal4 = sub_0000000140491100(UNITS_GetSeed(pLocal3), nArg6 - nArg5 + 1) + nArg5; nLocal4 > 0; --nLocal4)
    {
        sub_0000000140CA40F0(pArg1, pArg3, pLocal3, nArg4, 1, 3, 16);
    }
    return pLocal3;
}
