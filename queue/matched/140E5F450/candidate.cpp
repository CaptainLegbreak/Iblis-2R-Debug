// A monster heals its target by a random part of the target's full life.
struct D2SeedStrc;
struct UNIT;
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwCalc[6];                          // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E5F450
int sub_0000000140E5F450(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nMaximum = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[1], nSkillId, nSkillLevel);
    nMaximum = D2_MIN(D2_MAX(nMaximum, 0), 100);
    int nMinimum = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
    nMinimum = D2_MIN(D2_MAX(nMinimum, 0), nMaximum);
    int nPercent = sub_0000000140491100(UNITS_GetSeed(hUnit), nMaximum - nMinimum) + nMinimum;
    int nMaxLife = StatsGetCurrentMaxHP(hTarget);
    int nLife = StatsGetCurrentStat(hTarget, 6, 0);
#line 1380 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    nLife += sub_000000014040F460(nMaxLife, nPercent, 100, __FILE__, __LINE__);
    nLife = D2_MIN(D2_MAX(nLife, 1), nMaxLife);
    STATLIST_SetUnitStat(hTarget, 6, nLife, 0);
    return 1;
}
