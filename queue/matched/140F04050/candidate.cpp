// Rates one thing a pet could do now: its skill's own rating, the target's resistance, and what its kind of action asks for.
#include "D2Assert.h"

struct D2SeedStrc;
struct D2SkillStrc;
struct UNIT;
// iblis: std:c++17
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
struct D2SkillsTxt
{
    char _unk0x000[0x24];
    unsigned char anFlags[8];               // 0x024
    char _unk0x02C[0x76];
    short nAuraTargetState;                 // 0x0A2
    char _unk0x0A4[0x6C];
    short nSummonClass;                     // 0x110
    char nPetType;                          // 0x112
    char _unk0x113[0x1];
    int nPetMax;                            // 0x114
    char _unk0x118[0xFC];
    short nAiRating;                        // 0x214
    char _unk0x216[0x6E];
    unsigned char n284;                 // 0x284
    char _unk0x285[0x55];
    short nAiBonus;                         // 0x2DA
};
struct D2StatesTxt
{
    char _unk0x000[0x1E];
    short nGroup;                           // 0x01E
};
struct D2MonsterRowStrc
{
    char _unk0x000[0xF2];
    unsigned char anDrain[3];               // 0x0F2
};
struct D2PetSurroundingsStrc
{
    char _unk0x000[0x8];
    unsigned int nEnemiesNear;              // 0x008
    unsigned int nEnemies;                  // 0x00C
};
struct D2PetAiParamsStrc
{
    char _unk0x000[0x2C];
    int nBaseScore;                         // 0x02C
    char _unk0x030[0x4];
    int nRange;                             // 0x034
    int n38;                                // 0x038
    char _unk0x03C[0x4];
    int nTooFar;                            // 0x040
    int n44;                                // 0x044
    int nRandom;                            // 0x048
    int n4C;                                // 0x04C
    char _unk0x050[0x14];
    int nLifePercent;                       // 0x064
    int nOwnerLifePercent;                  // 0x068
    int n6C;                                // 0x06C
};
struct D2PetSkillRatingStrc
{
    UNIT* target;                           // 0x00
    int nX;                                 // 0x08
    int nY;                                 // 0x0C
    int nScore;                             // 0x10
    int nSkill;                             // 0x14
    int nLevel;                             // 0x18
    char unk1C[8];                          // 0x1C
    unsigned char nKind;                    // 0x24
    bool bFixedScore;                       // 0x25
};
extern const unsigned int gdwBitMasks[];   // 0x0000000146016440

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
// iblis: differs the records it takes are written out in this unit
int sub_00000001409D61F0(UNIT*, int);   // 0x00000001409D61F0
int sub_0000000140F0AA30(int);   // 0x0000000140F0AA30
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int sub_00000001404AA320(int*);   // 0x00000001404AA320
int sub_0000000140CC37F0(UNIT*, UNIT*);   // 0x0000000140CC37F0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2StatesTxt* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140D771C0(UNIT*, int);   // 0x0000000140D771C0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_0000000140D78400(UNIT*, int, unsigned char);   // 0x0000000140D78400
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the records it takes are written out in this unit
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_0000000140F03FE0(int, D2PetAiParamsStrc*);   // 0x0000000140F03FE0
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* UNITS_GetRightSkill(UNIT*);   // 0x00000001409F6480
// iblis: differs the records it takes are written out in this unit
int sub_00000001409D54B0(D2SkillStrc*, const char*, int);   // 0x00000001409D54B0
// iblis: differs the records it takes are written out in this unit
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
D2MonsterRowStrc* sub_0000000140C1DDE0(UNIT*);   // 0x0000000140C1DDE0
// iblis: differs the records it takes are written out in this unit
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50

// 0x0000000140F04050
void AIPET_RateSkill(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hOwner, D2PetAiParamsStrc* ptParams, D2PetSurroundingsStrc* ptSurroundings, D2PetSkillRatingStrc& outRating)
{
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    int nScore = 0;
    D2SkillsTxt* skillData = nullptr;
    if (outRating.bFixedScore)
        nScore = ptParams->nBaseScore;
    else
    {
        skillData = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, outRating.nSkill);
        if (skillData)
        {
            nScore = skillData->nAiRating / 4 + outRating.nLevel + skillData->nAiBonus;
            if (skillData->anFlags[0] & gdwBitMasks[2])
            {
                int nSummoned = sub_00000001409D61F0(hUnit, outRating.nSkill);
                if (nSummoned > 3)
                {
                    outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
                    return;
                }
                nScore += ptParams->n4C;
            }
            if (skillData->anFlags[0] & gdwBitMasks[3])
            {
                if (ptParams->n6C > 0)
                    nScore += ptParams->n6C * (sub_0000000140F0AA30(5) / 2);
                else
                    nScore -= sub_0000000140F0AA30(10);
            }
            if (outRating.target)
            {
                int nResist = 0;
                switch (skillData->n284)
                {
                case 0:
            nResist = StatsGetCurrentStat(outRating.target, 36, 0);
            break;
                case 1:
            nResist = StatsGetCurrentStat(outRating.target, 39, 0);
            break;
                case 2:
            nResist = StatsGetCurrentStat(outRating.target, 41, 0);
            break;
                case 4:
                case 12:
            nResist = StatsGetCurrentStat(outRating.target, 43, 0);
            break;
                case 5:
            nResist = StatsGetCurrentStat(outRating.target, 45, 0);
            break;
                case 3:
            nResist = StatsGetCurrentStat(outRating.target, 37, 0);
            break;
                }
                int nResistSize = sub_00000001404AA320(&nResist);
                int nBonus = 0;
                if (nResistSize >= 100)
                    nBonus += sub_0000000140F0AA30(20);
                else if (nResistSize >= 66)
                    nBonus += sub_0000000140F0AA30(10);
                else if (nResistSize >= 33)
                    nBonus += sub_0000000140F0AA30(5);
                nBonus *= nResist > 0 ? -1 : 1;
                nScore += nBonus;
            }
        }
    }
    int nDistance = 0;
    if (outRating.target)
        nDistance = sub_0000000140CC37F0(hUnit, outRating.target);
    switch (outRating.nKind)
    {
    case 2:
    {
#line 2151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
        D2_ASSERT(skillData && outRating.target);
        if (skillData->nAuraTargetState < 0 || skillData->nAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
            return;
        bool bHasState = false;
        D2StatesTxt* ptStatesTxt = sub_000000014070C680(ptGame->gameVersion, skillData->nAuraTargetState);
        if (ptStatesTxt && ptStatesTxt->nGroup)
        {
            int nGroup = ptStatesTxt->nGroup;
            for (int i = 0; i < DataTablesGetNumStates(ptGame->gameVersion); i++)
            {
                ptStatesTxt = sub_000000014070C680(ptGame->gameVersion, i);
                if (!ptStatesTxt || ptStatesTxt->nGroup != nGroup)
                    continue;
                if (StatsGetState_1409D1C80(outRating.target, i))
                {
                    bHasState = true;
                    break;
                }
            }
        }
        else if (StatsGetState_1409D1C80(outRating.target, skillData->nAuraTargetState))
            bHasState = true;
        if (!bHasState)
        {
            outRating.nScore = sub_0000000140F0AA30(0x7FFFFFFF);
            return;
        }
        break;
    }
    case 3:
    {
        if (skillData && hOwner && UnitGetType(hOwner) == 0)
        {
#line 2200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
            int nPetType = sub_0000000140D771C0(hOwner, UnitGetIdEx(hUnit, __FILE__, __LINE__));
            if (skillData->nSummonClass == UnitGetClassEx(hUnit, __FILE__, __LINE__) || nPetType == skillData->nPetType)
            {
                outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
                return;
            }
            const unsigned char bAll = 1;
            int nPets = sub_0000000140D78400(hOwner, skillData->nPetType, bAll);
            int nMaxPets = sub_0000000140AE7590(ptGame->gameVersion, hOwner, skillData->nPetMax, outRating.nSkill, outRating.nLevel);
            if (nPets >= nMaxPets)
            {
                outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
                return;
            }
            else if (nPets >= nMaxPets / 2)
                nScore -= sub_0000000140F0AA30(10);
        }
        const int nCrowd = 3;
        if (ptSurroundings->nEnemies < nCrowd)
            nScore -= sub_0000000140F0AA30(10);
        else
            nScore += (ptSurroundings->nEnemies - nCrowd) * (sub_0000000140F0AA30(5) / 2);
        if (ptSurroundings->nEnemiesNear > 0)
            nScore -= sub_0000000140F0AA30(10);
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ptParams->nRandom);
        break;
    }
    case 4:
    {
#line 2248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
        D2_ASSERT(outRating.target);
        nScore += sub_0000000140F03FE0(nDistance, ptParams);
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ptParams->nRandom);
        break;
    }
    case 5:
    case 11:
    {
#line 2257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
        D2_ASSERT(outRating.target);
        if (nDistance < ptParams->nRange / 2)
            nScore -= sub_0000000140F0AA30(10);
        if (ptSurroundings->nEnemiesNear > 0)
            nScore -= sub_0000000140F0AA30(5);
        nScore += ptParams->n44;
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ptParams->nRandom);
        break;
    }
    case 6:
    {
#line 2277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
        D2_ASSERT(skillData);
        D2SkillStrc* ptRightSkill = UNITS_GetRightSkill(hUnit);
#line 2281
        if (!ptRightSkill || sub_00000001409D54B0(ptRightSkill, __FILE__, __LINE__) != outRating.nSkill)
            outRating.nScore = sub_0000000140F0AA30(0x7FFFFFFF);
        outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
        return;
    }
    case 7:
        if (ptParams->nLifePercent > 66)
        {
            if (outRating.target)
            {
                if (ptParams->n38 > ptParams->n44)
                {
                    if (nDistance > ptParams->nRange / 2)
                    {
                        nScore += sub_0000000140F0AA30(20);
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ptParams->nRandom);
        break;
                    }
                }
                else if (nDistance > ptParams->nTooFar)
                {
                    int nDeltaX = UnitGetGameX(outRating.target) - UnitGetGameX(hUnit);
                    int nDeltaY = UnitGetGameX(outRating.target) - UnitGetGameX(hUnit);
                    outRating.nX = UnitGetGameX(hUnit) + nDeltaX / 2;
                    outRating.nY = UnitGetGameY(hUnit) + nDeltaY / 2;
                    nScore += sub_0000000140F0AA30(20);
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ptParams->nRandom);
        break;
                }
            }
        }
        else
        {
            if (hOwner)
                outRating.target = hOwner;
            else
            {
                const int nSpread = 20;
                outRating.nX = UnitGetGameX(hUnit) + sub_0000000140491090(ptSeed, nSpread * 2) - nSpread;
                outRating.nY = UnitGetGameX(hUnit) + sub_0000000140491090(ptSeed, nSpread * 2) - nSpread;
                outRating.target = nullptr;
            }
            nScore += sub_0000000140F0AA30(5);
            if (ptParams->nLifePercent < 33)
                nScore += sub_0000000140F0AA30(10);
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ptParams->nRandom);
        break;
        }
        outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
        return;
    case 8:
    {
        UNIT* hWounded = nullptr;
        int nLifePercent = 0;
        if (ptParams->nLifePercent <= 66)
        {
            hWounded = hUnit;
            nLifePercent = ptParams->nLifePercent;
        }
        else if (skillData && (skillData->anFlags[3] & gdwBitMasks[2]) && hOwner && ptParams->nOwnerLifePercent <= 66)
        {
            hWounded = hOwner;
            nLifePercent = ptParams->nOwnerLifePercent;
        }
        else
        {
            outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
            return;
        }
        nScore += sub_0000000140F0AA30(20);
        if (nLifePercent < 33)
            nScore += sub_0000000140F0AA30(20);
        outRating.target = hWounded;
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ptParams->nRandom);
        break;
    }
    case 12:
    {
#line 2388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
        D2_ASSERT(outRating.target);
        if (UnitGetType(outRating.target) == 1)
        {
            D2MonsterRowStrc* ptMonster = sub_0000000140C1DDE0(outRating.target);
            if (ptMonster)
            {
                const D2GameCreateInfoStrc& tInfo = sub_0000000140C99B60(ptGame, outRating.target);
                if (ptMonster->anDrain[tInfo.nDifficulty] < 25)
                {
                    outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
                    return;
                }
            }
        }
        if (ptParams->nLifePercent < 50)
            nScore += sub_0000000140F0AA30(10);
        else if (ptParams->nLifePercent < 75)
            nScore += sub_0000000140F0AA30(5);
        nScore += sub_0000000140F03FE0(nDistance, ptParams);
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ptParams->nRandom);
        break;
    }
    case 13:
    {
#line 2420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
        D2_ASSERT(outRating.target);
        if (UNITS_IsInMeleeRange(hUnit, outRating.target, 0, 0))
        {
            outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
            return;
        }
        if (nDistance > ptParams->nRange)
            nScore += sub_0000000140F0AA30(10);
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ptParams->nRandom);
        break;
    }
    case 1:
    case 9:
    case 10:
        outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
        break;
    }
}
