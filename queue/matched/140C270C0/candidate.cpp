// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct D2DamageStrc;
struct Object_140C270C0_1;
struct UNIT;
struct Object_140C270C0_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct D2DamageStrc
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    int nPhysicalDamage;                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0xE8];
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;          // 0x106
};

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
int sub_0000000140C244F0(UNIT*, int);   // 0x0000000140C244F0
int sub_0000000140C245D0(UNIT*, int);   // 0x0000000140C245D0
int SUNITDMG_GetMonsterDrain(void*, void*);   // 0x0000000140C27030
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140C270C0
void sub_0000000140C270C0(void* pArg1, UNIT* pArg2, UNIT* pArg3, D2DamageStrc* pArg4)
{
    if (pArg4->n120 == 0 && pArg4->n124 == 0)
        return;
    int nLocal1 = SUNITDMG_GetMonsterDrain(pArg1, pArg3);
    if (nLocal1 <= 0)
        return;
    pArg4->n120 *= 64;
    pArg4->n124 *= 64;
    int nLocal2 = 0;
    if (!UnitGetType(pArg2))
    {
        nLocal2 = 1;
        D2GameStrc* pLocal3 = SUNIT_GetGameFromUnit(pArg2);
        Object_140C270C0_1* pLocal4 = (Object_140C270C0_1*)DATATBLS_GetDifficultyLevelsTxtRecord(pLocal3->gameVersion, pLocal3->bDifficultyLevel);
        if (pLocal4->n1C != 0)
            pArg4->n120 /= pLocal4->n1C;
        if (pLocal4->n20 != 0)
            pArg4->n124 /= pLocal4->n20;
    }
    else if (UnitGetType(pArg2) == 1 && MONSTERS_GetHirelingAct(pArg2))
        nLocal2 = 1;
    else
    {
        int nLocal5 = UnitGetType(pArg2);
        int nLocal6 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x788);
        unsigned int nLocal7 = UnitGetMode((UNIT const*)pArg2);
        D2COMMON_11013_ConvertMode(pArg2, &nLocal5, &nLocal6, &nLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x78A);
        if (nLocal5 == 0)
            nLocal2 = 1;
    }
    int nLocal8 = pArg4->nPhysicalDamage;
    if (pArg4->n00 & 0x40)
        nLocal8 += pArg4->n20 + pArg4->n2C + pArg4->n30 + pArg4->n34;
    nLocal8 = nLocal8 < StatsGetCurrentStat(pArg3, 6, 0) ? nLocal8 : StatsGetCurrentStat(pArg3, 6, 0);
    if (nLocal2 == 0)
    {
        int nLocal9 = 0;
        int nLocal10 = StatsGetCurrentStat(pArg3, 8, 0);
        int nLocal11 = StatsGetCurrentStat(pArg3, 10, 0);
        pArg4->n120 /= 64;
        pArg4->n124 /= 64;
        nLocal9 += pArg4->n120 < nLocal8 ? pArg4->n120 : nLocal8;
        nLocal9 += pArg4->n124 < nLocal10 ? pArg4->n124 : nLocal10;
        nLocal9 += pArg4->n128 < nLocal11 ? pArg4->n128 : nLocal11;
        if (nLocal9 != 0)
        {
            if (nLocal1 != 100)
                nLocal9 = (int)sub_000000014040F460(nLocal9, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x7AC);
            int nLocal12 = StatsGetCurrentMaxHP(pArg2);
            int nLocal13 = StatsGetCurrentStat(pArg2, 6, 0);
            nLocal9 = nLocal9 < nLocal12 - nLocal13 ? nLocal9 : nLocal12 - nLocal13;
            if (nLocal9 > 0)
            {
                sub_0000000140912830(pArg2, 6, nLocal9, 0);
                UNITS_SetOverlay(pArg2, 151, 0);
            }
        }
        return;
    }
    int nLocal14 = 0;
    int nLocal15 = 0;
    if (nLocal8 > 0)
    {
        int nLocal16 = pArg4->n124;
        if (nLocal16 != 0)
        {
            nLocal16 = (int)sub_000000014040F460(nLocal8, nLocal16, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x7C3);
            if (nLocal1 != 100)
                nLocal16 = (int)sub_000000014040F460(nLocal16, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x7C6);
            nLocal16 /= 64;
            sub_0000000140C245D0(pArg2, nLocal16);
            nLocal14 = 1;
        }
        int nLocal17 = pArg4->n120;
        if (nLocal17 != 0)
        {
            nLocal17 = (int)sub_000000014040F460(nLocal8, nLocal17, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x7CF);
            if (nLocal1 != 100)
                nLocal17 = (int)sub_000000014040F460(nLocal17, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x7D2);
            nLocal17 /= 64;
            sub_0000000140C244F0(pArg2, nLocal17);
            nLocal15 = 1;
        }
        if (nLocal15 != 0)
        {
            if (nLocal14 != 0)
            {
                if (sub_0000000140491090(UNITS_GetSeed(pArg2), 2))
                    UNITS_SetOverlay(pArg2, 152, 0);
                else
                    UNITS_SetOverlay(pArg2, 151, 0);
            }
            else
                UNITS_SetOverlay(pArg2, 151, 0);
            return;
        }
        if (nLocal14 != 0)
            UNITS_SetOverlay(pArg2, 152, 0);
    }
}
