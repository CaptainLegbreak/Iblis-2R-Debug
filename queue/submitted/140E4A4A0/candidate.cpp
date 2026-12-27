// Cloak of Shadows: the state with its stats for the assassin, and the shadow on the units around her.
#include "D2Assert.h"
#include <cstring>

struct D2AuraSearchStrc;
struct D2StatListStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x10];
    short wAuraEvent;                       // 0xB4
    char _unk0xB6[0x4];
    short awPassiveStat[14];                // 0xBA
    char _unk0xD6[0x2];
    int dwPassiveCalc[14];                  // 0xD8
};
struct D2CurseStrc
{
    UNIT* hOwner;                           // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    int nLength;                            // 0x18
    int nStat;                              // 0x1C
    int nValue;                             // 0x20
    int nState;                             // 0x24
    void* pfnRemove;                        // 0x28
};
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
struct D2CloakStrc
{
    int nSkillId;                           // 0x00
    int nSkillLevel;                        // 0x04
    int nLength;                            // 0x08
    int nState;                             // 0x0C
    int anStat[6];                          // 0x10
    int anValue[6];                         // 0x28
};
struct D2AuraCallbackStrc;
int SKILLS_AuraCallback_CloakOfShadows(D2AuraSearchStrc*, UNIT*);   // 0x0000000140E50BC0

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90

// 0x0000000140E4A4A0
int sub_0000000140E4A4A0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 2078 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    if (StatsGetState_1409D1C80(hUnit, ptSkill->wAuraState))
        return 0;
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hUnit;
    tCurse.hUnit = hUnit;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nLength = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraLenCalc, nSkillId, nSkillLevel);
    tCurse.nStat = ptSkill->awPassiveStat[0];
    tCurse.nValue = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwPassiveCalc[0], nSkillId, nSkillLevel);
    tCurse.nState = ptSkill->wAuraState;
    tCurse.pfnRemove = (void*)&SKILLS_RemoveStateAndRefreshPassives;
    void* hStatList = sub_0000000140BF07A0(&tCurse);
    if (!hStatList)
        return 0;
    for (int i = 1; i < 14; ++i)
    {
        if (ptSkill->awPassiveStat[i] < 0)
            continue;
        int nValue = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwPassiveCalc[i], nSkillId, nSkillLevel);
        if (!nValue)
            continue;
        StatListSetStat(ptGame->gameVersion, hStatList, ptSkill->awPassiveStat[i], nValue, 0);
    }
    StatListSetStat(ptGame->gameVersion, hStatList, 350, nSkillId, 0);
    StatListSetStat(ptGame->gameVersion, hStatList, 351, nSkillLevel, 0);
    sub_00000001409D1D40(hUnit, ptSkill->wAuraState, 1);
#line 2123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= -1 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    D2CloakStrc tCloak;
    tCloak.nSkillId = nSkillId;
    tCloak.nSkillLevel = nSkillLevel;
    tCloak.nLength = tCurse.nLength;
    tCloak.nState = ptSkill->wAuraTargetState;
    for (int i = 0; i < 6; ++i)
    {
        tCloak.anStat[i] = ptSkill->awAuraStat[i];
        tCloak.anValue[i] = 0;
        if (ptSkill->awAuraStat[i] < 0)
            continue;
        tCloak.anValue[i] = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraStatCalc[i], nSkillId, nSkillLevel);
    }
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel))
    {
        int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraRangeCalc, nSkillId, nSkillLevel);
#line 2149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkill->dwAuraFilter, (void*)&SKILLS_AuraCallback_CloakOfShadows, &tCloak, 1, (void*)__FILE__, __LINE__);
    }
    return 1;
}
