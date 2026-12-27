// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct D2DamageStrc;
struct UNIT;
struct D2DamageStrc
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0xF8];
    int n134;                               // 0x134
};

void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140C27950
int sub_0000000140C27950(UNIT* pArg1, D2DamageStrc* pArg2, int nArg3)
{
    if (StatsGetState_1409D1C80(pArg1, 1))
        return 1;
    if (pArg2->n38 != 0 && pArg2->n38 == pArg2->n134)
        return 1;
    if (pArg2->n134 < 256)
        return 1;
    int nLocal1 = StatsGetCurrentMaxHP(pArg1);
    int nLocal2;
    switch (nArg3)
    {
    case 1:
        nLocal2 = 16;
        break;
    case 2:
        nLocal2 = 8;
        break;
    case 3:
        nLocal2 = 16;
        break;
    case 4:
        nLocal2 = 32;
        break;
    case 5:
        nLocal2 = 64;
        break;
    case 6:
        nLocal2 = 8;
        break;
    case 7:
        nLocal2 = 16;
        break;
    case 8:
        nLocal2 = 32;
        break;
    case 9:
        nLocal2 = 16;
        break;
    case 10:
        nLocal2 = 8;
        break;
    case 11:
        nLocal2 = 8;
        break;
    case 12:
        nLocal2 = 16;
        break;
    default:
        nLocal2 = 16;
    }
    if (pArg2->n134 < nLocal1 / nLocal2)
        return 1;
    if (pArg2->n134 < nLocal1 / (nLocal2 / 2) && !(int)(long long)sub_0000000140490FC0(UNITS_GetSeed(pArg1), 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x93C))
        return 1;
    if (pArg2->n134 < nLocal1 / (nLocal2 / 4) && !(int)(long long)sub_0000000140490FC0(UNITS_GetSeed(pArg1), 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x941))
        return 1;
    int nLocal3;
    unsigned char nLocal4;
    if (UnitGetType(pArg1) == 1 && !(nLocal3 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x947), (nLocal4 = UnitGetGameVersion((UNIT const*)pArg1), sub_000000014049F0B0(nLocal4, nLocal3, 3))))
        return 1;
    return 0;
}
