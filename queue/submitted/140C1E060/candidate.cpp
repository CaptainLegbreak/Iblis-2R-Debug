// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct D2MonStatsTxt;
struct Object_140C1E060_1;
struct Object_140C1E060_2;
struct D2MonStatsTxt
{
    char _unk0x00[0x50];
    short wMonStatsEx;                  // 0x50
};
struct Object_140C1E060_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140C1E060_1
{
    Object_140C1E060_2 a00[128];
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UNITS_GetDefense(void*);   // 0x00000001409FCBF0
int sub_00000001409FCE30(UNIT*);   // 0x00000001409FCE30
void sub_0000000140BC5190(void*, void*, void*, int, int);   // 0x0000000140BC5190
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0
void* sub_0000000140C28460(UNIT*, UNIT*);   // 0x0000000140C28460
void sub_0000000140C28560(void*, UNIT*, int*, int*);   // 0x0000000140C28560
int sub_0000000140C2EF60(unsigned char, int, int);   // 0x0000000140C2EF60
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140C1E060
int SUNITDMG_IsHitSuccessful(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (!pArg2 || !pArg1)
    {
        return 0;
    }
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
    int nLocal2 = UNITS_GetDefense(pArg2);
    if (nArg4)
    {
        int nLocal3 = StatsGetCurrentStat((UNIT*)pArg2, 32, 0);
        int nLocal4 = nLocal2;
        nLocal2 = nLocal4 + nLocal3;
    }
    else
    {
        int nLocal5 = StatsGetCurrentStat((UNIT*)pArg2, 33, 0);
        int nLocal6 = nLocal2;
        nLocal2 = nLocal6 + nLocal5;
    }
    int nLocal7 = StatsGetCurrentStat((UNIT*)pArg1, 12, 0);
    int nLocal8 = 0;
    int nLocal9 = 0;
    if (!UnitGetType((UNIT*)pArg1))
    {
        nLocal8 = sub_00000001409FCE30((UNIT*)pArg1);
        sub_0000000140C28560(pArg1, (UNIT*)pArg2, &nLocal8, &nLocal2);
        if (!nArg4)
        {
            void* pLocal10 = sub_0000000140BE2AC0((UNIT*)pArg1);
            if (pLocal10)
            {
                nLocal9 += SKILLS_GetWeaponMasteryBonus(pArg1, pLocal10, 0, 0);
            }
        }
        nLocal9 += nArg3;
        nLocal9 += sub_0000000140912590((UNIT*)pArg1, 119, 0);
        if (UnitGetType((UNIT*)pArg2) == 1)
        {
            int nLocal11 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xCFE);
            unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pArg2);
            D2MonStatsTxt* pLocal13 = (D2MonStatsTxt*)sub_00000001403A85A0(nLocal12, nLocal11);
            if (pLocal13 && pLocal13->wMonStatsEx > 0)
            {
                int nLocal14 = pLocal13->wMonStatsEx;
                Object_140C1E060_1 tLocal16;
                int nLocal15 = sub_0000000140916770((UNIT*)pArg1, 179, &tLocal16, 128);
                int nLocal17 = 0;
                for (; nLocal17 < nLocal15; ++nLocal17)
                {
                    int nLocal18 = (unsigned short)(tLocal16.a00[nLocal17].n00 & 0xFFFF);
                    unsigned char nLocal19 = UnitGetGameVersion((UNIT const*)pArg1);
                    if (sub_0000000140C2EF60(nLocal19, nLocal18, nLocal14))
                    {
                        nLocal9 += tLocal16.a00[nLocal17].n04;
                    }
                }
            }
        }
    }
    else
    {
        nLocal8 = StatsGetCurrentStat((UNIT*)pArg1, 19, 0);
        int nLocal20 = StatsGetCurrentStat((UNIT*)pArg1, 2, 0) * 5;
        int nLocal21 = nLocal8;
        nLocal8 = nLocal21 + nLocal20;
        nLocal8 += nArg3;
        nLocal9 = sub_0000000140912590((UNIT*)pArg1, 119, 0);
    }
    int nLocal22 = (int)(long long)sub_000000014040F460(nLocal8, nLocal9, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xD16);
    int nLocal23 = nLocal8;
    nLocal8 = nLocal23 + nLocal22;
    if (nLocal2 < 0)
    {
        nLocal8 -= nLocal2;
        nLocal2 = 0;
    }
    if (nLocal8 < 0)
    {
        nLocal2 -= nLocal8;
        nLocal8 = 0;
    }
    if (nLocal8 < 0)
    {
        nLocal8 = 0;
    }
    if (nLocal2 < 0)
    {
        nLocal2 = 0;
    }
    int nLocal24 = 100;
    if (nLocal8 + nLocal2)
    {
        nLocal24 = nLocal8 * 100 / (nLocal8 + nLocal2);
    }
    nLocal24 = (nLocal24 << 1) * nLocal7 / (nLocal7 + nLocal1);
    nLocal24 = (nLocal24 > 5 ? nLocal24 : 5) < 95 ? (nLocal24 > 5 ? nLocal24 : 5) : 95;
    int nLocal25 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 100);
    sub_0000000140BC5190(SUNIT_GetGameFromUnit((UNIT*)pArg1), pArg1, pArg2, nLocal24, nLocal25);
    if (nLocal25 < nLocal24)
    {
        sub_0000000140C28460((UNIT*)pArg1, (UNIT*)pArg2);
        return 1;
    }
    return 0;
}
