// Revive: brings the dead monster back as the unit's pet, no stronger than the unit's level allows.
#include "D2Assert.h"

struct D2SeedStrc;
struct Local;
struct UNIT;
// iblis: std:c++17
enum class GameType : unsigned char
{
    Local = 0
};
struct D2GameStrc
{
    char _unk0x000[0x101];
    GameType nGameType;                 // 0x101
    char _unk0x102[0x2];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    int bIsLadderGame;                  // 0x108
    char _unk0x10C[0x64];
    int nFrame;                         // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    signed char bPetType;                   // 0x112
    char _unk0x113[0x1];
    int dwPetMax;                           // 0x114
};
struct D2MonsterInitStrc
{
    int nMinimumLife;                       // 0x00
    int nMaximumLife;                       // 0x04
    int an08[12];                           // 0x08
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E311F0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140E311F0
void sub_0000000140E31090(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E31090
int SKILLS_RelocateRevivedTarget(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel);   // 0x0000000140E32390
// iblis: differs this caller also passes the skill level, which the function does not read
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, void*, int);   // 0x0000000140A8D820
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void sub_0000000140E2A610(void*, void*, void*, int, int, int, int);   // 0x0000000140E2A610
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140E325F0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel);   // 0x0000000140E325F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D770D0(void*, void*, void*, int, int);   // 0x0000000140D770D0
void sub_0000000140E7F4E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E7F4E0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
void sub_00000001409E82A0(void*);   // 0x00000001409E82A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E2DD00
int sub_0000000140E2DD00(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!nSkillId)
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 2160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (!sub_0000000140E311F0(ptGame, hUnit, hTarget))
        return 0;
    sub_0000000140E31090(ptGame, hUnit, nSkillId, nSkillLevel);
    SKILLS_RelocateRevivedTarget(ptGame, hUnit, hTarget, nSkillId, nSkillLevel);
    int bExpansion = ptGame->nGameType == GameType::Local && ptGame->bIsLadderGame == 0 ? 0 : 1;
    D2MonsterInitStrc tInit = {};
#line 2187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    DATATBLS_CalculateMonsterStatsByLevel(ptGame->gameVersion, UnitGetClassEx(hTarget, __FILE__, __LINE__), bExpansion, ptGame->bDifficultyLevel, StatsGetCurrentStat(hTarget, 12, 0), 1, &tInit, 0);
    int nLife = (sub_0000000140491100(UNITS_GetSeed(hTarget), tInit.nMaximumLife - tInit.nMinimumLife + 1) + tInit.nMinimumLife) << 8;
    STATLIST_SetUnitStat(hTarget, 7, nLife, 0);
    STATLIST_SetUnitStat(hTarget, 6, nLife, 0);
    int nUnitLevel = StatsGetCurrentStat(hUnit, 12, 0);
    int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
    if (nTargetLevel != 0 && nUnitLevel < nTargetLevel)
    {
#line 2200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        nLife = sub_000000014040F460(nLife, nUnitLevel, nTargetLevel, __FILE__, __LINE__);
        nLife = nLife < 1 ? 1 : nLife;
        STATLIST_SetUnitStat(hTarget, 7, nLife, 0);
        STATLIST_SetUnitStat(hTarget, 6, nLife, 0);
        STATLIST_SetUnitStat(hTarget, 12, nUnitLevel, 0);
    }
    sub_0000000140E2A610(ptGame, hUnit, hTarget, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
    sub_0000000140E325F0(ptGame, hUnit, hTarget, nSkillId, nSkillLevel);
    int nPetMax = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwPetMax, nSkillId, nSkillLevel);
    sub_0000000140D770D0(ptGame, hUnit, hTarget, nPetType, nPetMax);
    sub_0000000140E7F4E0(ptGame, hTarget, 0, UnitGetTargetListNo(hUnit));
    sub_00000001409E82A0(hTarget);
    return 1;
}
