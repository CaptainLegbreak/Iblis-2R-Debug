// Lets a hireling fight: rolls among the skills his row allows him now, else he strikes or uses his plain attack.
#include "D2Assert.h"

struct D2SeedStrc;
struct D2SkillStrc;
struct UNIT;
// iblis: std:c++17
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
struct D2GameCreateInfoStrc
{
    unsigned char nDifficulty = 0;          // 0x00
    GameVersion nVersion = GameVersion::Classic;   // 0x01
    int n04 = 0;                            // 0x04
    unsigned char n08 = 0;                  // 0x08
};
D2GameCreateInfoStrc sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the records it takes are written out in this unit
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
struct D2HirelingTxt
{
    char _unk0x000[0x1C];
    int nLevel;                             // 0x01C
    char _unk0x020[0x58];
    int nDefaultChance;                     // 0x078
    char _unk0x07C[0x14];
    int nSkill[6];                          // 0x090
    int nChance[6];                         // 0x0A8
    int nChancePerLevel[6];                 // 0x0C0
    unsigned char nMode[6];                 // 0x0D8
};
struct D2HirelingAttackStrc
{
    short bInRange;                         // 0x00
    short nSkillSlot;                       // 0x02
    short nMode;                            // 0x04
};

D2MonStatsTxt* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
// iblis: differs the records it takes are written out in this unit
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
D2HirelingTxt* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
// iblis: differs the records it takes are written out in this unit
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* sub_00000001409D4A50(UNIT*, int, int);   // 0x00000001409D4A50
// iblis: differs the records it takes are written out in this unit
int SkillsGetLevel(UNIT*, D2SkillStrc*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs the records it takes are written out in this unit
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
UNIT* sub_0000000140EE0DE0(D2GameStrc*, UNIT*, D2SkillsTxt*);   // 0x0000000140EE0DE0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140EE1070(UNIT*, D2SkillsTxt*);   // 0x0000000140EE1070
// iblis: differs the records it takes are written out in this unit
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, UNIT*, int, int, unsigned char);   // 0x0000000140CC7D20
// iblis: differs the records it takes are written out in this unit
void D2GAME_AssignSkill(UNIT*, int, unsigned int, int);   // 0x0000000140BEF0B0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
// iblis: differs the records it takes are written out in this unit

// 0x0000000140EE10E0
void AITHINK_HirelingFight(D2GameStrc* ptGame, UNIT* hUnit, short nClass, int nHireDifficulty, UNIT* hTarget, D2SeedStrc* pSeed, D2HirelingAttackStrc* ptAttack)
{
    D2MonStatsTxt* ptStats = sub_00000001403A85A0(ptGame->gameVersion, nClass);
    if (!ptStats)
        return;
    const D2GameCreateInfoStrc& tInfo = sub_0000000140C99B60(ptGame, hUnit);
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    D2HirelingTxt* ptHireStats = sub_0000000140A8CB10(ptGame->gameVersion, tInfo.nVersion != GameVersion::Original, nHireDifficulty, nLevel);
    if (!ptHireStats)
        return;
    int nTotal = ptHireStats->nDefaultChance;
    int nLevelsAbove = nLevel - ptHireStats->nLevel;
    if (nLevelsAbove < 0)
        nLevelsAbove = 0;
    int anChances[6];
    D2SkillsTxt* ptSkillsTxt;
    int i;
    for (i = 0; i < 6; ++i)
    {
        if (ptHireStats->nSkill[i] <= 0)
            break;
#line 3206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
        D2_ASSERT(ptHireStats->nSkill[i] < DataTablesGetNumSkills(ptGame->gameVersion));
        if (ptHireStats->nSkill[i] >= DataTablesGetNumSkills(ptGame->gameVersion))
            break;
        if (ptHireStats->nSkill[i] > 0)
        {
            int nSkillId = ptHireStats->nSkill[i];
            ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
            if (!ptSkillsTxt)
                continue;
            anChances[i] = 0;
            D2SkillStrc* ptSkill = sub_00000001409D4A50(hUnit, nSkillId, -1);
            if (!ptSkill)
                continue;
            if (SkillsGetLevel(hUnit, ptSkill, 1, 0) <= 0)
                continue;
            if (ptSkillsTxt->nAiKind == 1 && ptSkillsTxt->nAuraState >= 0 && ptSkillsTxt->nAuraState < DataTablesGetNumStates(ptGame->gameVersion) && !sub_0000000140EE0DE0(ptGame, hUnit, ptSkillsTxt))
                continue;
            if (ptSkillsTxt->nAiKind == 2 && sub_0000000140EE1070(hTarget, ptSkillsTxt))
                continue;
            switch (nSkillId)
            {
            case 41:
            {
                D2SkillStrc* ptInferno = sub_00000001409D4A50(hUnit, nSkillId, -1);
                if (hTarget && sub_00000001409A26A0(hUnit, hTarget) > SkillsGetLevel(hUnit, ptInferno, 1, 0) / 2 + 4)
                    continue;
                break;
            }
            }
            nTotal += ptHireStats->nChance[i] + ptHireStats->nChancePerLevel[i] * nLevelsAbove / 4;
            anChances[i] = nTotal;
        }
    }
    int nRoll = sub_0000000140491090(pSeed, nTotal + 1);
    if (nRoll >= ptHireStats->nDefaultChance)
    {
        i = 0;
        while (nRoll > anChances[i] && i < 6)
            ++i;
        if (i < 6 && ptHireStats->nSkill[i] > 0)
        {
            int nSkillId = ptHireStats->nSkill[i];
            ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
            if (ptSkillsTxt->nAiKind == 1)
            {
                UNIT* hFriend = sub_0000000140EE0DE0(ptGame, hUnit, ptSkillsTxt);
                if (hFriend)
                {
                    sub_0000000140CC7D20(ptGame, hUnit, ptHireStats->nMode[i], nSkillId, hFriend, 0, 0, 0);
                    return;
                }
            }
            if (ptSkillsTxt->anFlags[0] & gdwBitMasks[5])
            {
                D2GAME_AssignSkill(hUnit, 0, nSkillId, -1);
                sub_0000000140CC9980(ptGame, hUnit, 10);
            }
            else
            {
                sub_0000000140CC7D20(ptGame, hUnit, ptHireStats->nMode[i], nSkillId, hTarget, 0, 0, 0);
            }
            return;
        }
    }
    bool bCanStrike = ptAttack->bInRange == 1 || UNITS_IsInMeleeRange(hUnit, hTarget, 0, nullptr);
    if (bCanStrike)
    {
        if (ptAttack->nSkillSlot > 0)
        {
            int nSlot = ptAttack->nSkillSlot - 1;
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[nSlot], ptStats->nSkills[nSlot], hTarget, 0, 0, 0);
            return;
        }
        else
        {
            sub_0000000140CC9740(ptGame, hUnit, ptAttack->nMode, hTarget);
            return;
        }
    }
    sub_0000000140CC9980(ptGame, hUnit, 10);
}
