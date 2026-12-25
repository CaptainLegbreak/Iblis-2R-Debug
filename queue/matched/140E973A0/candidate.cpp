// One of the colossal bosses thinks: it keeps its auras up, leaps at a target near enough, strikes, or goes nearer.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x1A50C];
    unsigned char bColossalFight;           // 0x1A680
};
typedef int (*D2TargetFilter)(UNIT* hUnit, UNIT* hTarget);
int sub_0000000140E9A1D0(UNIT* hUnit, UNIT* hTarget);   // 0x0000000140E9A1D0
struct D2AiControlStrc;
struct D2MonStats2Txt;
struct D2MonStatsTxt
{
    char _unk0x000[0x70];
    short nMissile1;                        // 0x070
    short nMissile2;                        // 0x072
    char _unk0x074[0x1C];
    short anAiParams1[3];                   // 0x090
    short anAiParams2[3];                   // 0x096
    short anAiParams3[3];                   // 0x09C
    short anAiParams4[3];                   // 0x0A2
    short anAiParams5[3];                   // 0x0A8
    short anAiParams6[3];                   // 0x0AE
    short anAiParams7[3];                   // 0x0B4
    char _unk0x0BA[0x42];
    short anLevels[3];                      // 0x0FC
    char _unk0x102[0xC2];
    short nSkills[8];                       // 0x1C4
    char nSkillModes[8];                    // 0x1D4
};
struct D2SkillsTxt
{
    char _unk0x000[0x24];
    unsigned char anFlags[8];               // 0x024
    char _unk0x02C[0x74];
    short nAuraState;                       // 0x0A0
    short nAuraTargetState;                 // 0x0A2
    char _unk0x0A4[0xEC];
    int anParams[8];                        // 0x190
    char _unk0x1B0[0x128];
    unsigned char nAiKind;                  // 0x2D8
};
struct D2SkillStrc
{
    char _unk0x00[0x38];
    void (*pfnDone)(D2GameStrc* ptGame, UNIT* hUnit);   // 0x38
};
struct D2AiTickStrc
{
    D2AiControlStrc* ptAiControl;           // 0x000
    char _unk0x008[0x8];
    UNIT* hTarget;                          // 0x010
    char _unk0x018[0x8];
    int nDistance;                          // 0x020
    int bCombat;                            // 0x024
    D2MonStatsTxt* ptStats;                 // 0x028
    D2MonStats2Txt* ptStats2;               // 0x030
};
struct D2ModeChangeStrc
{
    UNIT* hUnit;                            // 0x000
    UNIT* hTarget;                          // 0x008
    void* p10;                              // 0x010
    int nX;                                 // 0x018
    int nY;                                 // 0x01C
    unsigned char n20;                      // 0x020
    unsigned char nSpeed;                   // 0x021
    int n24;                                // 0x024
};
void sub_0000000140E9A6F0(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140E9A6F0
// iblis: differs the records it takes are written out in this unit

bool sub_0000000140E9C6B0(D2GameStrc*, UNIT*);   // 0x0000000140E9C6B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140E9DE10(D2GameStrc*, UNIT*);   // 0x0000000140E9DE10
// iblis: differs the records it takes are written out in this unit
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool sub_0000000140E9A4F0(D2GameStrc*, UNIT*);   // 0x0000000140E9A4F0
UNIT* AIBAAL_GetTarget(D2GameStrc*, UNIT*, int*, int*, void*, D2TargetFilter);   // 0x0000000140EE88D0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140E9D630(D2GameStrc*, UNIT*, D2MonStatsTxt*, int);   // 0x0000000140E9D630
// iblis: differs the records it takes are written out in this unit
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int AiHasSkill(UNIT*, int);   // 0x0000000140E906A0
void sub_0000000140E9AA50(UNIT*, D2AiTickStrc*);   // 0x0000000140E9AA50
// iblis: differs the records it takes are written out in this unit
D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, UNIT*, int, int, unsigned char);   // 0x0000000140CC7D20
// iblis: differs the records it takes are written out in this unit
int sub_0000000140E9A770(D2GameStrc*, UNIT*, D2AiTickStrc*, int);   // 0x0000000140E9A770
// iblis: differs the records it takes are written out in this unit
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
bool sub_0000000140E9DCF0(UNIT*, int);   // 0x0000000140E9DCF0
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* SKILLS_GetHighestLevelSkillFromUnitAndId(UNIT*, int, unsigned char);   // 0x00000001409D4A80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140E9DC40(D2GameStrc*, UNIT*);   // 0x0000000140E9DC40
// iblis: differs the records it takes are written out in this unit
int sub_0000000140E416B0(D2GameStrc*, UNIT*, unsigned short, D2SkillStrc*);   // 0x0000000140E416B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E9DD50(D2GameStrc*, UNIT*, int);   // 0x0000000140E9DD50
// iblis: differs the records it takes are written out in this unit
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BC6210(D2GameStrc*, UNIT*, UNIT*, const char*, int, const char*, int, bool);   // 0x0000000140BC6210
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E42AB0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E42AB0
// iblis: differs the records it takes are written out in this unit
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2ModeChangeStrc*);   // 0x0000000140C16DB0
// iblis: differs the records it takes are written out in this unit
void UNITS_SetUsedSkill(UNIT*, D2SkillStrc*, int);   // 0x00000001409F6540
// iblis: differs the records it takes are written out in this unit
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the records it takes are written out in this unit
void PATH_SetStepNum(void*, bool);   // 0x00000001409E9DD0
// iblis: differs the records it takes are written out in this unit
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
int D2GAME_ModeChange(D2GameStrc*, D2ModeChangeStrc*, int);   // 0x0000000140C16F40
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC8320(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8320
void sub_0000000140CC98F0(D2GameStrc*, UNIT*, int);   // 0x0000000140CC98F0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140E973A0
void AICOLOSSAL_Think_Leaper(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick)
{
    if (!sub_0000000140E9C6B0(ptGame, hUnit))
    {
        sub_0000000140CC9980(ptGame, hUnit, 25);
        return;
    }
    sub_0000000140E9DE10(ptGame, hUnit);
    D2MonStatsTxt* ptStats = ptTick->ptStats;
    D2SeedStrc* pSeed = UNITS_GetSeed(hUnit);
    int nFrame = ptGame->dwGameFrame;
    UNIT* hTarget = ptTick->hTarget;
    if (ptGame->bColossalFight && sub_0000000140E9A4F0(ptGame, hUnit))
        return;
    int nTargetDistance;
    int bTargetInMelee;
    if (!hTarget)
        hTarget = AIBAAL_GetTarget(ptGame, hUnit, &nTargetDistance, &bTargetInMelee, nullptr, sub_0000000140E9A1D0);
    if (!hTarget)
    {
        sub_0000000140CC9980(ptGame, hUnit, 25);
        return;
    }
    if (sub_0000000140E9D630(ptGame, hUnit, ptStats, 4))
        return;
    int bInMelee = UNITS_IsInMeleeRange(hUnit, hTarget, 0, nullptr);
    int nDistance = sub_00000001409A26A0(hUnit, hTarget);
    if (AiHasSkill(hUnit, ptStats->nSkills[5]))
        sub_0000000140E9AA50(hUnit, ptTick);
    if (AiHasSkill(hUnit, ptStats->nSkills[3]))
    {
#line 699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, ptStats->nSkills[3]);
        D2_ASSERT(ptSkill);
        if (ptSkill && !StatsGetState_1409D1C80(hUnit, ptSkill->nAuraState) && sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[3], ptStats->nSkills[3], hTarget, 0, 0, 0))
            return;
    }
    if (sub_0000000140E9A770(ptGame, hUnit, ptTick, nFrame))
        return;
    do
    {
        if (ptStats->nSkills[0] <= 0)
            break;
#line 724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT(AiHasSkill(hUnit, ptStats->nSkills[0]));
        if (!AiHasSkill(hUnit, ptStats->nSkills[0]))
            break;
        if (nDistance >= ptStats->anAiParams1[2])
            break;
        if (ptStats->anAiParams2[2] <= sub_0000000140491090(pSeed, 100))
            break;
        if (sub_0000000140E9DCF0(hUnit, 1))
        {
            D2SkillStrc* ptSummon = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, ptStats->nSkills[1], 0);
            if (ptSummon)
            {
                int nMaxSummoned = ptStats->anAiParams6[2];
                int nSummoned = sub_0000000140E9DC40(ptGame, hUnit);
                if (nSummoned < nMaxSummoned && sub_0000000140E416B0(ptGame, hUnit, 748, ptSummon))
                    sub_0000000140E9DD50(ptGame, hUnit, 1);
            }
            D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, ptStats->nSkills[0]);
            if (ptSkillsTxt)
            {
                int nChance = sub_0000000140AE7590(ptGame->gameVersion, hUnit, ptSkillsTxt->anParams[4], ptStats->nSkills[0], ptStats->anLevels[0]);
                int nRoll = sub_0000000140491090(UNITS_GetSeed(hUnit), 100);
                bool bSuccess = nRoll < nChance ? true : false;
                sub_0000000140BC6210(ptGame, hUnit, nullptr, "Escalation 2 Skill Success", nRoll, "<", nChance, bSuccess);
                if (bSuccess)
                {
                    int nCount = sub_0000000140AE7590(ptGame->gameVersion, hUnit, ptSkillsTxt->anParams[6], ptStats->nSkills[0], ptStats->anLevels[0]);
                    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, ptSkillsTxt->anParams[3], ptStats->nSkills[0], ptStats->anLevels[0]);
                    sub_0000000140E42AB0(ptGame, hUnit, nCount, nRange);
                }
            }
        }
        int nTargetX = UnitGetGameX(hTarget);
        int nTargetY = UnitGetGameY(hTarget);
        int nOffsetX = nTargetX - UnitGetGameX(hUnit);
        int nOffsetY = nTargetY - UnitGetGameY(hUnit);
        int nLength = sub_00000001409A27E0(hUnit, nTargetX, nTargetY);
        int nDivisor = nLength ? nLength : 1;
        nOffsetX = nOffsetX * ptStats->anAiParams4[2] / nDivisor;
        nOffsetY = nOffsetY * ptStats->anAiParams4[2] / nDivisor;
        D2SkillStrc* ptLeap = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, ptStats->nSkills[0], 0);
        ptLeap->pfnDone = sub_0000000140E9A6F0;
        D2ModeChangeStrc tModeChange;
        MONSTERMODE_GetModeChangeInfo(hUnit, ptStats->nSkillModes[0], &tModeChange);
        UNITS_SetUsedSkill(hUnit, ptLeap, GameGetNextCastId(ptGame));
        PATH_SetStepNum(UnitGetPath(hUnit), true);
        tModeChange.nX = nTargetX + nOffsetX;
        tModeChange.nY = nTargetY + nOffsetY;
        tModeChange.nSpeed = 100;
        D2GAME_ModeChange(ptGame, &tModeChange, 0);
        return;
    } while (0);
    if (bInMelee && sub_0000000140491090(pSeed, 100) < ptStats->anAiParams3[2])
    {
        if (sub_0000000140491090(pSeed, 2))
            sub_0000000140CC9740(ptGame, hUnit, 4, hTarget);
        else
            sub_0000000140CC9740(ptGame, hUnit, 5, hTarget);
        return;
    }
    if (!bInMelee)
    {
        sub_0000000140CC8320(ptGame, hUnit, hTarget);
        sub_0000000140CC98F0(ptGame, hUnit, 10);
        return;
    }
    sub_0000000140CC9980(ptGame, hUnit, 25);
}
