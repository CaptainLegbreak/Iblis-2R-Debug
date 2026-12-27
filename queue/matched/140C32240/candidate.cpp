// Fills a damage record from the missile's stats, with what they add against the target's kind.
#include "D2Common/CmnAccess.h"

struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    int nSkillId;                           // 0x08
    bool b0C;                               // 0x0C
    int nMissileId;                         // 0x10
    bool bMissile;                          // 0x14
    int nPhysicalDamage;                    // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct DamageStats
{
    char _unk0x00[0xD8];

    DamageStats();   // 0x0000000140BC1330
};
struct DamageList
{
    char _unk0x00[0x28];

    DamageList();   // 0x0000000140BC1400
};
struct DamageTail
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int nHitClass;                          // 0x2C
    bool b30;                               // 0x30
    unsigned char b31;                      // 0x31
    char _unk0x32[0x2];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct D2DamageStrc
{
    DamageHead tHead;                       // 0x00
    DamageStats tStats;                     // 0x40
    DamageTail tTail;                       // 0x118
    DamageList tList;                       // 0x158

    D2DamageStrc& operator=(D2DamageStrc&& tOther);   // 0x0000000140C2E1C0
    ~D2DamageStrc();   // 0x0000000140BC19B0
};

struct D2MonStatsTxt
{
    char _unk0x00[0x50];
    short wMonStatsEx;                      // 0x50
};
struct D2LayerStatStrc
{
    int nLayerStat;                         // 0x00
    int nValue;                             // 0x04
};
struct D2StatEx
{
    int n00;                                // 0x00
    int nValue;                             // 0x04
};

int MISSMODE_RollDamageValue(void* hMissile, int nMinStat, int nMaxStat, int nPercentStat);   // 0x0000000140C31E50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C31FB0(UNIT*);   // 0x0000000140C31FB0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_0000000140C23EE0(void*, void*, unsigned char);   // 0x0000000140C23EE0
int sub_0000000140ADBBB0(UNIT*);   // 0x0000000140ADBBB0
int sub_0000000140ADBC60(UNIT*);   // 0x0000000140ADBC60
int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
int sub_0000000140C2EF60(unsigned char, int, int);   // 0x0000000140C2EF60
void* sub_0000000140912480(UNIT*, int, unsigned short);   // 0x0000000140912480
void SUNITDMG_ScaleDamage(void*, float);   // 0x0000000140C23FC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C321D0(void*, void*);   // 0x0000000140C321D0

// 0x0000000140C32240
void MISSMODE_FillDamageParams(D2GameStrc* ptGame, UNIT* hOwner, UNIT* hMissile, UNIT* hTarget, D2DamageStrc* ptDamage)
{
    *ptDamage = D2DamageStrc{};
    ptDamage->tHead.nPhysicalDamage = MISSMODE_RollDamageValue(hMissile, 21, 22, -1);
    int nSkillId = sub_0000000140C31FB0(hMissile);
    if (nSkillId > -1)
    {
        ptDamage->tHead.nSkillId = nSkillId;
        ptDamage->tHead.b0C = true;
    }
    else
    {
#line 585 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        ptDamage->tHead.nMissileId = UnitGetClassEx(hMissile, __FILE__, __LINE__);
        ptDamage->tHead.bMissile = true;
    }
    ptDamage->tHead.n20 = MISSMODE_RollDamageValue(hMissile, 48, 49, 329);
    ptDamage->tHead.n30 = MISSMODE_RollDamageValue(hMissile, 52, 53, 357);
    ptDamage->tHead.n2C = MISSMODE_RollDamageValue(hMissile, 50, 51, 330);
    ptDamage->tHead.n34 = MISSMODE_RollDamageValue(hMissile, 54, 55, 331);
    ptDamage->tTail.n00 = StatsGetCurrentStat(hMissile, 56, 0);
    ptDamage->tHead.n38 = MISSMODE_RollDamageValue(hMissile, 57, 58, 332);
    ptDamage->tHead.n3C = StatsGetCurrentStat(hMissile, 59, 0);
    int nPoisonCount = StatsGetCurrentStat(hMissile, 326, 0);
    if (nPoisonCount > 1)
        ptDamage->tHead.n3C /= nPoisonCount;
    sub_0000000140C23EE0(hMissile, ptDamage, 128);
    ptDamage->tTail.n0C = StatsGetCurrentStat(hMissile, 62, 0);
    ptDamage->tTail.n08 = StatsGetCurrentStat(hMissile, 60, 0);
    ptDamage->tTail.n10 = StatsGetCurrentStat(hMissile, 64, 0);
    ptDamage->tHead.n24 = MISSMODE_RollDamageValue(hMissile, 316, 317, 329);
    ptDamage->tHead.n28 = StatsGetCurrentStat(hMissile, 315, 0);
    ptDamage->tTail.n14 = StatsGetCurrentStat(hMissile, 66, 0);
    if (hTarget)
    {
        int nPercent = StatsGetCurrentStat(hMissile, 25, 0);
        if (sub_0000000140ADBBB0(hTarget))
            nPercent += StatsGetCurrentStat(hMissile, 121, 0);
        if (sub_0000000140ADBC60(hTarget))
            nPercent += StatsGetCurrentStat(hMissile, 122, 0);
        if (UnitGetType(hTarget) == 1)
        {
#line 622 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
            D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, UnitGetClassEx(hTarget, __FILE__, __LINE__)));
            if (ptMonStatsTxt && ptMonStatsTxt->wMonStatsEx > 0)
            {
                int nMonType = ptMonStatsTxt->wMonStatsEx;
                D2LayerStatStrc atStats[128];
                int nStats = sub_0000000140916770(hMissile, 180, atStats, 128);
                for (int i = 0; i < nStats; ++i)
                {
                    if (sub_0000000140C2EF60(ptGame->gameVersion, (unsigned short)(atStats[i].nLayerStat & 0xFFFF), nMonType))
                        nPercent += atStats[i].nValue;
                }
            }
        }
        nPercent = nPercent > -90 ? nPercent : -90;
        ptDamage->tHead.nPhysicalDamage += ptDamage->tHead.nPhysicalDamage * nPercent / 100;
    }
    if (StatsGetCurrentStat(hMissile, 141, 0))
    {
        ptDamage->tHead.nPhysicalDamage += ptDamage->tHead.nPhysicalDamage;
        ptDamage->tHead.wResultFlags |= 0x2000;
    }
    if (StatsGetCurrentStat(hMissile, 103, 0))
        ptDamage->tHead.n00 |= 0x100;
    if (StatsGetCurrentStat(hMissile, 104, 0))
        ptDamage->tHead.n00 |= 0x200;
    if (StatsGetCurrentStat(hMissile, 106, 0))
        ptDamage->tHead.n00 |= 0x400;
    D2StatEx* ptStat = (D2StatEx*)sub_0000000140912480(hMissile, 360, 0);
    if (ptStat)
        SUNITDMG_ScaleDamage(ptDamage, ptStat->nValue / 100.0f);
    sub_0000000140C321D0(hMissile, ptDamage);
}
