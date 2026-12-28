// One of the colossal bosses thinks: it keeps its auras up, casts, runs from blows, strikes with its missiles or its weapon, or goes nearer.
#include "D2Assert.h"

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
struct D2SkillStrc;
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
struct D2MissilesTxt
{
    char _unk0x000[0x1B2];
    unsigned char nSize;                    // 0x1B2
};
struct D2LinkCollideStrc
{
    int nSize;                              // 0x00
    int nCollision;                         // 0x04
    int n08;                                // 0x08

    D2LinkCollideStrc();   // 0x0000000140C507A0
};

bool sub_0000000140E9C6B0(D2GameStrc*, UNIT*);   // 0x0000000140E9C6B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140E9DE10(D2GameStrc*, UNIT*);   // 0x0000000140E9DE10
// iblis: differs the records it takes are written out in this unit
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool sub_0000000140E9A4F0(D2GameStrc*, UNIT*);   // 0x0000000140E9A4F0
UNIT* AIBAAL_GetTarget(D2GameStrc*, UNIT*, int*, int*, void*, D2TargetFilter);   // 0x0000000140EE88D0
// iblis: differs the records it takes are written out in this unit
int AiHasSkill(UNIT*, int);   // 0x0000000140E906A0
void sub_0000000140E9AA50(UNIT*, D2AiTickStrc*);   // 0x0000000140E9AA50
// iblis: differs the records it takes are written out in this unit
D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, UNIT*, int, int, unsigned char);   // 0x0000000140CC7D20
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140E9DCF0(UNIT*, int);   // 0x0000000140E9DCF0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140E9D630(D2GameStrc*, UNIT*, D2MonStatsTxt*, int);   // 0x0000000140E9D630
// iblis: differs the records it takes are written out in this unit
int sub_0000000140E9A770(D2GameStrc*, UNIT*, D2AiTickStrc*, int);   // 0x0000000140E9A770
// iblis: differs the records it takes are written out in this unit
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_0000000140CC88D0(D2GameStrc*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC98F0(D2GameStrc*, UNIT*, int);   // 0x0000000140CC98F0
// iblis: differs the records it takes are written out in this unit
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int AIUTIL_IsGettingHit(UNIT*);   // 0x0000000140E90660
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC9470(D2GameStrc*, UNIT*, int, int, unsigned char, int, unsigned short);   // 0x0000000140CC9470
// iblis: differs the records it takes are written out in this unit
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
D2SkillStrc* SKILLS_GetHighestLevelSkillFromUnitAndId(UNIT*, int, unsigned char);   // 0x00000001409D4A80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140E9DC40(D2GameStrc*, UNIT*);   // 0x0000000140E9DC40
// iblis: differs the records it takes are written out in this unit
int sub_0000000140E416B0(D2GameStrc*, UNIT*, unsigned short, D2SkillStrc*);   // 0x0000000140E416B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E9DD50(D2GameStrc*, UNIT*, int);   // 0x0000000140E9DD50
// iblis: differs the records it takes are written out in this unit
D2MissilesTxt* DataTables_GetMissileTxt(unsigned char, int);   // 0x00000001403A81B0
// iblis: differs the records it takes are written out in this unit
bool sub_00000001409EB2E0(unsigned char, UNIT*, int, int, D2LinkCollideStrc*, UNIT**);   // 0x00000001409EB2E0
// iblis: differs the records it takes are written out in this unit
unsigned char UnitGetGameVersion(UNIT*);   // 0x00000001409F3830
// iblis: differs the records it takes are written out in this unit
int D2GAME_AICORE_WalkToOwner(D2GameStrc*, UNIT*, UNIT*, unsigned char, unsigned short);   // 0x0000000140CC8830
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC8B30(D2GameStrc*, UNIT*, UNIT*, unsigned char);   // 0x0000000140CC8B30
// iblis: differs the records it takes are written out in this unit

// 0x0000000140E97DF0
void AICOLOSSAL_Think_Caster(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick)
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
    if (ptGame->bColossalFight && sub_0000000140E9A4F0(ptGame, hUnit))
        return;
    int nTargetDistance;
    int bTargetInMelee;
    UNIT* hTarget = AIBAAL_GetTarget(ptGame, hUnit, &nTargetDistance, &bTargetInMelee, nullptr, sub_0000000140E9A1D0);
    if (!hTarget)
    {
        sub_0000000140CC9980(ptGame, hUnit, 25);
        return;
    }
    if (AiHasSkill(hUnit, ptStats->nSkills[5]))
        sub_0000000140E9AA50(hUnit, ptTick);
    if (AiHasSkill(hUnit, ptStats->nSkills[2]))
    {
#line 877 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, ptStats->nSkills[2]);
        D2_ASSERT(ptSkill);
        if (ptSkill && !StatsGetState_1409D1C80(hUnit, ptSkill->nAuraState) && sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[2], ptStats->nSkills[2], hTarget, 0, 0, 0))
            return;
    }
    if (sub_0000000140E9DCF0(hUnit, 2) && AiHasSkill(hUnit, ptStats->nSkills[3]))
    {
#line 892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, ptStats->nSkills[3]);
        D2_ASSERT(ptSkill);
        if (ptSkill && !StatsGetState_1409D1C80(hUnit, ptSkill->nAuraState) && sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[3], ptStats->nSkills[3], hTarget, 0, 0, 0))
            return;
    }
    if (sub_0000000140E9D630(ptGame, hUnit, ptStats, 4))
        return;
    if (sub_0000000140E9A770(ptGame, hUnit, ptTick, nFrame))
        return;
    int bInMelee = UNITS_IsInMeleeRange(hUnit, hTarget, 0, nullptr);
    int nDistance = sub_00000001409A26A0(hUnit, hTarget);
    if (bInMelee && sub_0000000140491090(pSeed, 100) < ptStats->anAiParams4[2] && sub_0000000140CC88D0(ptGame, hUnit, hTarget, (unsigned char)ptStats->anAiParams5[2], 1))
    {
        sub_0000000140CC98F0(ptGame, hUnit, 25);
        return;
    }
    do
    {
        int nSkillId = ptStats->nSkills[0];
        if (nSkillId <= 0)
            break;
        D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (!ptSkillsTxt)
            break;
        if (ptSkillsTxt->nAuraState > 0 && ptSkillsTxt->nAuraState <= DataTablesGetNumStates(ptGame->gameVersion) && StatsGetState_1409D1C80(hUnit, ptSkillsTxt->nAuraState))
            break;
        if (ptSkillsTxt->nAuraTargetState > 0 && ptSkillsTxt->nAuraTargetState <= DataTablesGetNumStates(ptGame->gameVersion) && hTarget && StatsGetState_1409D1C80(hTarget, ptSkillsTxt->nAuraTargetState))
            break;
        if (sub_0000000140491090(pSeed, 100) >= ptStats->anAiParams3[2])
            break;
        if (sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[0], nSkillId, hTarget, 0, 0, 0))
            return;
    } while (0);
    if (ptTick->bCombat && ptTick->hTarget && AIUTIL_IsGettingHit(hUnit) && sub_0000000140491090(pSeed, 100) < ptStats->anAiParams2[2] && sub_0000000140CC9470(ptGame, hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget), 3, 0, 4))
        return;
    if (nDistance < ptStats->anAiParams1[2] && sub_0000000140491090(pSeed, 100) < ptStats->anAiParams2[2])
    {
        if (sub_0000000140E9DCF0(hUnit, 1))
        {
            D2SkillStrc* ptSummon = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, ptStats->nSkills[1], 0);
            if (ptSummon)
            {
                int nMaxSummoned = ptStats->anAiParams6[2];
                int nSummoned = sub_0000000140E9DC40(ptGame, hUnit);
                if (nSummoned < nMaxSummoned && sub_0000000140E416B0(ptGame, hUnit, 749, ptSummon))
                    sub_0000000140E9DD50(ptGame, hUnit, 1);
            }
        }
        int nAttackMode = sub_0000000140E9DCF0(hUnit, 1) ? 4 : 5;
        short nMissile;
        if (nAttackMode == 4)
            nMissile = ptStats->nMissile1;
        else
            nMissile = ptStats->nMissile2;
        int nMissileId = nMissile;
        if (nMissileId >= 0)
        {
            D2MissilesTxt* ptMissilesTxt = DataTables_GetMissileTxt(ptGame->gameVersion, nMissileId);
            if (ptMissilesTxt)
            {
                D2LinkCollideStrc tCollide;
                tCollide.nCollision = 5;
                tCollide.nSize = ptMissilesTxt->nSize;
                UNIT* hBlocking = nullptr;
                if (!sub_00000001409EB2E0(UnitGetGameVersion(hUnit), hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget), &tCollide, &hBlocking) && (!hBlocking || hBlocking != hTarget))
                {
                    const int nTries = 2;
                    for (int i = 0; i < nTries; ++i)
                    {
                        const int nSteps = 5;
                        if (D2GAME_AICORE_WalkToOwner(ptGame, hUnit, hTarget, nSteps, 4))
                            return;
                        sub_0000000140CC9B00(hUnit, 15, 0, 0);
                        if (D2GAME_AICORE_WalkToOwner(ptGame, hUnit, hTarget, nSteps, 4))
                            return;
                        sub_0000000140CC9B00(hUnit, 1, 0, 0);
                        if (D2GAME_AICORE_WalkToOwner(ptGame, hUnit, hTarget, nSteps, 4))
                            return;
                    }
                }
            }
        }
        if (sub_0000000140CC9740(ptGame, hUnit, nAttackMode, hTarget))
            return;
    }
    if (nDistance >= ptStats->anAiParams1[2] && sub_0000000140CC8B30(ptGame, hUnit, hTarget, (unsigned char)(nDistance - ptStats->anAiParams1[2])))
        return;
    sub_0000000140CC9980(ptGame, hUnit, 10);
}
