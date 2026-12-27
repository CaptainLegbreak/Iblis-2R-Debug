// A healing vortex gives a unit life.
#include "D2Common/CmnAccess.h"

struct D2SeedStrc;
struct D2SkillsTxt;
struct Record_1400C5F30;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2MissilesTxt
{
    char _unk0x00[0x58];
    short wHitOverlay;                      // 0x58
    char _unk0x5A[0x154];
    unsigned char bCollideKill;             // 0x1AE
};

int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C3FC80
int MISSMODE_SrvHit43_HealingVortex(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 5436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 1;
    if (!hTarget)
        return 1;
    int nSkillId = sub_0000000140AF0260(hMissile);
    int nLevel = sub_0000000140AF0030(hMissile);
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 1;
    int nMinimum = SKILLS_GetMinPhysDamage(ptGame->gameVersion, SUNIT_GetOwner(ptGame, hMissile), nSkillId, nLevel, 1);
    int nMaximum = SKILLS_GetMaxPhysDamage(ptGame->gameVersion, SUNIT_GetOwner(ptGame, hMissile), nSkillId, nLevel, 1);
    int nHealing = sub_0000000140491100(UNITS_GetSeed(hMissile), nMaximum - nMinimum) + nMinimum;
    int nLife = StatsGetCurrentStat(hTarget, 6, 0);
    int nMaxLife = StatsGetCurrentMaxHP(hTarget);
    if (nLife != nMaxLife && ptMissilesTxt->wHitOverlay > 0)
        UNITS_SetOverlay(hTarget, ptMissilesTxt->wHitOverlay, 0);
    nLife += nHealing;
    nLife = nLife < nMaxLife ? nLife : nMaxLife;
    STATLIST_SetUnitStat(hTarget, 6, nLife, 0);
    if (ptMissilesTxt->bCollideKill)
        return 1;
    else
        return 0;
}
