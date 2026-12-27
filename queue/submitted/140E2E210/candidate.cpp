// Confuse and Attract: puts the state on the target and turns the monsters around the unit on it.
#include "D2Assert.h"
#include <cstring>

struct D2StatListStrc;
struct UNIT;
struct Object_140E7F720;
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
    short wAuraStat[6];                     // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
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
struct D2UnitLevelSettingsStrc
{
    unsigned char nDifficulty = 0;          // 0x00
    unsigned char nDataSet = 0;             // 0x01
    int nField04 = 0;                       // 0x04
    unsigned char nField08 = 0;             // 0x08
};
struct D2AttractStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    unsigned char nTargetType;              // 0x18
    int nTargetId;                          // 0x1C
    int nLength;                            // 0x20
};
void sub_0000000140E31440(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140E31440
struct Unit;
struct Object_140E314A0;
int sub_0000000140E314A0(Unit*, Object_140E314A0*);   // 0x0000000140E314A0

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E2A520(void*, void*, UNIT*);   // 0x0000000140E2A520
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc*, UNIT*);   // 0x0000000140C99B60
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
void sub_0000000140C9E540(void*, unsigned char, int);   // 0x0000000140C9E540
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E7F720(Object_140E7F720*, UNIT*, int, int);   // 0x0000000140E7F720
void sub_0000000140BF7F10(void*);   // 0x0000000140BF7F10
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E313E0(unsigned char nVersion, unsigned char nDifficulty, int nLength);   // 0x0000000140E313E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int sub_0000000140BF6D90(D2GameStrc* ptGame, unsigned int dwFilter, UNIT* hUnit, int nRange, void* pfnCallback, void* pArgs);   // 0x0000000140BF6D90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0

// 0x0000000140E2E210
int sub_0000000140E2E210(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!sub_0000000140E2A520(ptGame, hUnit, hTarget))
        return 0;
#line 819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->wAuraStat[0] >= -1 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion));
    if (ptSkill->wAuraStat[0] < -1 || ptSkill->wAuraStat[0] >= DataTablesGetNumStats(ptGame->gameVersion))
        return 0;
#line 824 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    unsigned char nDifficulty = sub_0000000140C99B60(ptGame, hUnit).nDifficulty;
    UNITS_SetUnitFlag40(hUnit, 1);
    sub_0000000140C9E540(hTarget, 1, 1);
    sub_0000000140E7F720((Object_140E7F720*)ptGame, hTarget, 0, 9);
    sub_0000000140BF7F10(hTarget);
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraRangeCalc, nSkillId, nSkillLevel);
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraLenCalc, nSkillId, nSkillLevel);
    nLength = sub_0000000140E313E0(ptGame->gameVersion, nDifficulty, nLength);
    D2AttractStrc tAttract;
    tAttract.ptGame = ptGame;
    tAttract.hUnit = hUnit;
    tAttract.nSkillId = nSkillId;
    tAttract.nSkillLevel = nSkillLevel;
    tAttract.nLength = nLength;
    tAttract.nTargetType = UnitGetType(hTarget);
#line 849 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    tAttract.nTargetId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    sub_0000000140BF6D90(ptGame, ptSkill->dwAuraFilter, hUnit, nRange, (void*)&sub_0000000140E314A0, &tAttract);
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hUnit;
    tCurse.hUnit = hTarget;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nLength = nLength;
    tCurse.nStat = -1;
    tCurse.nState = ptSkill->wAuraTargetState;
    tCurse.pfnRemove = (void*)&sub_0000000140E31440;
    sub_0000000140BF07A0(&tCurse);
    return 1;
}
