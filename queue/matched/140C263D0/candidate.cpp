// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140C2CEA0(D2AssertSite*, const char*, ...);   // 0x0000000140C2CEA0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140C2CEA0(&site, message); }() && (__debugbreak(), 0))))

struct D2DamageStatTableStrc;
struct D2DamageInfoStrc;
struct D2GameStrc;
struct Object_140C263D0_3;
struct Object_140C263D0_4;
struct Object_140C2D8A0;
struct UNIT;
struct Object_140C263D0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C263D0_3
{
    char _unk0x00[0x70];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2DamageInfoStrc
{
    D2GameStrc* ptGame;                 // 0x00
    char _unk0x08[0x8];
    UNIT* hAttacker;                    // 0x10
    UNIT* hTarget;                      // 0x18
    char _unk0x20[0x4];
    int bTargetMonster;                 // 0x24
};
struct D2DamageStatTableStrc
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};

void sub_00000001409120C0(void*, int, void*);   // 0x00000001409120C0
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
bool sub_0000000140B996E0(void*);   // 0x0000000140B996E0
void* sub_0000000140C2D8A0(Object_140C2D8A0*, unsigned char*, unsigned char*);   // 0x0000000140C2D8A0
void* sub_0000000140C2DAB0(void*);   // 0x0000000140C2DAB0
void sub_0000000140C2DFF0(void*);   // 0x0000000140C2DFF0
bool sub_0000000140C2E660(void*, int);   // 0x0000000140C2E660
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C2F790(void*);   // 0x0000000140C2F790
void* sub_0000000140C2F7D0(void*);   // 0x0000000140C2F7D0

// 0x0000000140C263D0
int sub_0000000140C263D0(D2DamageInfoStrc* pArg1, D2DamageStatTableStrc* pArg2, int nArg3)
{
    if (pArg2->n10 == -1)
        return nArg3;
    if (!sub_0000000140B996E0(pArg1->ptGame) && nArg3 >= 100 && pArg1->bTargetMonster != 0)
        return nArg3;
    int nMasteryPct = StatsGetCurrentStat(pArg1->hAttacker, pArg2->n10, 0);
    if (nMasteryPct == 0)
        return nArg3;
    if (sub_0000000140B996E0(pArg1->ptGame))
    {
        nArg3 -= nMasteryPct;
        return nArg3;
    }
    int basePierceStat = STATLIST_GetUnitBaseStat(pArg1->hAttacker, pArg2->n10, 0);
    bool bLocal1 = STATLIST_GetUnitBaseStat(pArg1->hTarget, pArg2->n08, 0) >= 100;
    short nLocal2;
    sub_0000000140C2D8A0((Object_140C2D8A0*)(&nLocal2), (unsigned char*)(&bLocal1), &pArg1->ptGame->gameVersion);
    Object_140C263D0_3 tLocal3;
    sub_0000000140C2DAB0(&tLocal3);
    sub_00000001409120C0(pArg1->hAttacker, pArg2->n10, &tLocal3);
    int nLocal4 = 0;
    int sumOfMods = 0;
    Object_140C263D0_3* pLocal5 = &tLocal3;
    Object_140C263D0_4* pLocal6 = (Object_140C263D0_4*)sub_0000000140C2F790(pLocal5);
    for (Object_140C263D0_4* pLocal7 = (Object_140C263D0_4*)sub_0000000140C2F7D0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_140C263D0_4* pLocal8 = pLocal6;
        sumOfMods += pLocal8->n04;
        if (pLocal8->n04 > 0)
        {
            if (sub_0000000140C2E660(&nLocal2, pLocal8->n00))
                nLocal4 += pLocal8->n04 / 5;
            else
                nLocal4 += pLocal8->n04;
        }
    }
#line 1452 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT_MESSAGE(nMasteryPct == basePierceStat + sumOfMods, "Base Pierce Stat plus the sum of Pierce Stat modifers does not equal the attacker's current Pierce Stat.");
    nArg3 -= basePierceStat + nLocal4;
    int nLocal9 = nArg3;
    sub_0000000140C2DFF0(&tLocal3);
    return nLocal9;
}
