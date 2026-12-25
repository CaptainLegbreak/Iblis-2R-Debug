// Picks what Diablo does next: weights for what is near, then a roll among them.
#include "D2Assert.h"
#include <cstring>

struct D2RoomStrc;
struct D2SeedStrc;
struct D2SkillStrc;
struct Object_140E041B0_3;
struct Object_140E041B0_6;
struct ROOM;
struct UNIT;
// iblis: std:c++17
enum D2AiCmd
{
    CMD_HOME = 7
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2AiCmdStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int eCmd;                               // 0x10
    int nX;                                 // 0x14
    int nY;                                 // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
#include <string.h>
struct D2MonsterBonusStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int nPlayers;                           // 0x0C
    int n10;                                // 0x10
};
struct D2AiControlStrc
{
    char _unk0x000[0x44];
    int n44;                                // 0x044
};

int sub_0000000140A35850(D2RoomStrc*, int, int, int, int);   // 0x0000000140A35850
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int PLAYER_GetUniqueIdFromPlayerData(void*);   // 0x0000000140BE1DE0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
D2SkillStrc* UNITS_GetLeftSkill(UNIT*);   // 0x00000001409F6420
// iblis: differs the records it takes are written out in this unit
int sub_00000001409D54B0(D2SkillStrc*, const char*, int);   // 0x00000001409D54B0
// iblis: differs the records it takes are written out in this unit
int SkillsGetLevel(UNIT*, D2SkillStrc*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* UNITS_GetRightSkill(UNIT*);   // 0x00000001409F6480
// iblis: differs the records it takes are written out in this unit
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int AIUTIL_HasClearMissilePath(UNIT*, UNIT*);   // 0x0000000140E90600
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int sub_00000001409F8B50(UNIT*);   // 0x00000001409F8B50
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
void MONSTER_GetPlayerCountBonus(Object_140E041B0_6*, Object_140E041B0_3*, void*, void*);   // 0x0000000140E041B0
int sub_0000000140EB2420(D2GameStrc*, UNIT*, int, UNIT*, int, int);   // 0x0000000140EB2420
// iblis: differs the records it takes are written out in this unit
int sub_0000000140491100(D2SeedStrc*, int);   // 0x0000000140491100
// iblis: differs the records it takes are written out in this unit

// 0x0000000140EF4940
int AIDIABLO_ChooseAction(D2AiControlStrc* ptAiControl, UNIT* hUnit, UNIT* hTarget, unsigned int nDistance, int nTargets, D2AiCmdStrc* ptCmd)
{
    int eAction = ptAiControl->n44;
    if (eAction)
        return eAction;
    if (!hTarget)
    {
        if (sub_0000000140A35850((D2RoomStrc *)UnitGetRoom(hUnit), UnitGetGameX(hUnit), UnitGetGameY(hUnit), 2, 64))
            return 16;
        if (sub_0000000140491090(UNITS_GetSeed(hUnit), 1000) < 1)
            return 4;
        return 11;
    }
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hTarget);
    if (!ptGame)
        ptGame = SUNIT_GetGameFromUnit(hUnit);
    UNIT* hPortal = nullptr;
    int bPortalNearHome = 0;
    if (UnitGetType(hTarget) == 0)
    {
        int nPlayerId = PLAYER_GetUniqueIdFromPlayerData(hTarget);
        hPortal = SUNIT_GetServerUnit(ptGame, 2, nPlayerId);
        if (hPortal && RoomGetLevelID(UnitGetRoom(hPortal)) == 108)
        {
#line 1476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
            D2_ASSERT(ptCmd != nullptr && ptCmd->eCmd == CMD_HOME);
            if (sub_00000001409A27E0(hPortal, ptCmd->nX, ptCmd->nY) < 85u)
                bPortalNearHome = 1;
        }
    }
    int nSkill;
    int bStrongCaster = 0;
    D2SkillStrc* ptSkill;
    ptSkill = UNITS_GetLeftSkill(hTarget);
    if (ptSkill)
    {
#line 1493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        nSkill = sub_00000001409D54B0(ptSkill, __FILE__, __LINE__);
        if (nSkill == 59 || nSkill == 56)
            bStrongCaster = 1;
        if (nSkill == 51)
        {
            if (SkillsGetLevel(hTarget, ptSkill, 1, 0) > 3)
                bStrongCaster = 1;
        }
        if (nSkill == 27)
        {
            if (SkillsGetLevel(hTarget, ptSkill, 1, 0) > 7)
                bStrongCaster = 1;
        }
    }
    ptSkill = UNITS_GetRightSkill(hTarget);
    if (ptSkill)
    {
#line 1504 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        nSkill = sub_00000001409D54B0(ptSkill, __FILE__, __LINE__);
        if (nSkill == 59 || nSkill == 56)
            bStrongCaster = 1;
        if (nSkill == 51)
        {
            if (SkillsGetLevel(hTarget, ptSkill, 1, 0) > 3)
                bStrongCaster = 1;
        }
        if (nSkill == 27)
        {
            if (SkillsGetLevel(hTarget, ptSkill, 1, 0) > 7)
                bStrongCaster = 1;
        }
    }
    int bFarFromHome = 0;
    int bVeryFarFromHome = 0;
    if (ptCmd)
    {
        int nHomeDistance = sub_0000000140E8FF90(hTarget, hUnit);
        if (nHomeDistance > 85)
            bFarFromHome = 1;
        if (nHomeDistance > 105)
            bVeryFarFromHome = 1;
    }
    int bInMelee = UNITS_IsInMeleeRange(hUnit, hTarget, 0, 0);
    int bClearPath = AIUTIL_HasClearMissilePath(hUnit, hTarget);
    int nFireResist = StatsGetCurrentStat(hTarget, 39, 0);
    int nLightResist = StatsGetCurrentStat(hTarget, 41, 0);
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    int bChosen = 0;
    int anWeights[17];
    if (bInMelee)
    {
        int anMelee[17] = {0, 0, 40, 70, 0, 75, 24, 40, 15, 0, 0, 0, 0, 0, 0, 0, 0};
        memcpy(anWeights, anMelee, sizeof(anWeights));
        int nLifePercent = sub_00000001409F8B50(hTarget);
        if (nLifePercent < 20)
            anWeights[2] += 10;
        int bFrozen = StatsGetState_1409D1C80(hTarget, 11);
        if (bFrozen)
        {
            anWeights[7] = 0;
            anWeights[8] = 0;
        }
        if (nFireResist > nLightResist)
            anWeights[6] -= 10;
        if (nFireResist < nLightResist)
            anWeights[6] += 10;
        if (!bClearPath)
        {
            anWeights[5] = 0;
            anWeights[6] = 0;
        }
        if (bPortalNearHome)
            anWeights[15] = 10;
        bChosen = 1;
    }
    if (!bClearPath && !bChosen)
    {
        int anBlocked[17] = {0, 0, 0, 0, 5, 0, 25, 0, 25, 40, 0, 0, 25, 0, 0, 0, 0};
        memcpy(anWeights, anBlocked, sizeof(anWeights));
        if (nTargets < 2)
        {
            anWeights[6] = 0;
            anWeights[1] = 25;
            anWeights[8] -= 5;
            anWeights[9] = 0;
        }
        if (bStrongCaster && !bFarFromHome)
            anWeights[13] = 15;
        if (bFarFromHome)
        {
            anWeights[1] = 60;
            anWeights[12] = 15;
            anWeights[13] = 25;
            if (!anWeights[9])
                anWeights[9] = 20;
            if (nTargets < 2)
                anWeights[9] -= 5;
        }
        if (bVeryFarFromHome)
            anWeights[1] = 60;
        if (bPortalNearHome)
            anWeights[15] = 20;
        bChosen = 1;
    }
    if (!bChosen)
    {
        int anOpen[17] = {0, 0, 0, 0, 0, 5, 25, 0, 15, 20, 10, 0, 20, 0, 0, 0, 0};
        memcpy(anWeights, anOpen, sizeof(anWeights));
        if (sub_0000000140E8FF90(hUnit, hTarget) > 25u)
        {
            anWeights[10] += 10;
            anWeights[8] -= 5;
            anWeights[5] = 0;
        }
        if (nFireResist > nLightResist)
        {
            anWeights[6] -= 10;
            anWeights[8] -= 10;
        }
        if (nFireResist < nLightResist)
        {
            anWeights[6] += 10;
            anWeights[8] += 10;
        }
        if (nTargets < 2)
            anWeights[6] -= 10;
        if (nTargets > 3)
            anWeights[6] += 5;
        if (nDistance > 60)
            anWeights[9] += 10;
        D2MonsterBonusStrc tBonus;
        MONSTER_GetPlayerCountBonus((Object_140E041B0_6 *)ptGame, (Object_140E041B0_3 *)&tBonus, UnitGetRoom(hUnit), hUnit);
        if (nTargets < 2 && tBonus.nPlayers < 2)
            anWeights[9] = 0;
        if (bStrongCaster && !bFarFromHome)
        {
            anWeights[10] = 30;
            anWeights[6] += 10;
            anWeights[13] = 15;
        }
        if (bFarFromHome)
        {
            anWeights[1] = 50;
            anWeights[10] = 0;
            anWeights[13] = 15;
            if (!anWeights[9])
                anWeights[9] = 10;
        }
        if (bVeryFarFromHome)
        {
            anWeights[9] = 20;
            anWeights[1] = 60;
        }
        if (bPortalNearHome)
            anWeights[15] = 15;
        bChosen = 1;
    }
    if (sub_0000000140EB2420(ptGame, hUnit, 199, hTarget, 0, 0))
        anWeights[9] = 0;
    if (anWeights[15] && hPortal && !sub_0000000140EB2420(ptGame, hUnit, 199, hPortal, 0, 0))
        anWeights[15] = 0;
    int* pnWeight = &anWeights[0];
    int nTotal = 0;
    int i;
    for (i = 0; i < 17; i++)
    {
        nTotal += *pnWeight;
        pnWeight++;
    }
    int nRoll = sub_0000000140491100(ptSeed, nTotal);
    int nSum = 0;
    pnWeight = &anWeights[0];
    for (i = 0; i < 17; i++)
    {
        nSum += *pnWeight;
        if (nRoll < nSum)
            return i;
        pnWeight++;
    }
    return 11;
}
