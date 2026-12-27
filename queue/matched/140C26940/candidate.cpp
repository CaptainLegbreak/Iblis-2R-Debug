// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DamageStatTableStrc;
struct Object_140C26940_1;
struct D2DamageStrc;
struct UNIT;
struct D2DamageStrc
{
    char _unk0x00[0x130];
    int n130;                               // 0x130
};
struct Object_140C26940_1
{
    char _unk0x00[0x18];
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    D2DamageStrc* p28;                  // 0x28
};
struct D2DamageStatTableStrc
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380

// 0x0000000140C26940
int sub_0000000140C26940(Object_140C26940_1* pArg1, D2DamageStatTableStrc* pArg2, int nArg3)
{
    if (pArg2->n18 == -1)
        return nArg3;
    int nLocal1 = StatsGetCurrentStat(pArg1->p18, pArg2->n18, 0);
    nLocal1 = nLocal1 < 40 ? nLocal1 : 40;
    if (nLocal1 > 0)
    {
        int nLocal2 = (int)sub_000000014040F460(nArg3, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x60A);
        pArg1->p28->n130 += nLocal2;
        nArg3 -= nLocal2;
    }
    int nLocal3 = StatsGetCurrentStat(pArg1->p18, pArg2->n1C, 0) << 8;
    if (nLocal3 > 0)
    {
        nLocal3 = nLocal3 < nArg3 ? nLocal3 : nArg3;
        pArg1->p28->n130 += nLocal3;
        nArg3 -= nLocal3;
    }
    return nArg3;
}
