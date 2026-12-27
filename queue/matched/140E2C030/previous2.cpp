// Lays a curse on the units around the target's place, with its stats and its events.
#include "D2Assert.h"
#include <cstring>

struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
enum class GameType : unsigned char
{
    Local = 0
};
enum class DataSet : unsigned char
{
    Classic = 0,
    Expansion = 1
};
struct D2UnitLevelSettingsStrc
{
    unsigned char nDifficulty = 0;          // 0x00
    DataSet nDataSet = DataSet::Classic;    // 0x01
    int nField04 = 0;                       // 0x04
    GameType nField08 = GameType::Local;    // 0x08
};
struct D2CurseAuraStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hUnit;                            // 0x08
    int n10;                                // 0x10
    int bUpdate;                            // 0x14
    int nSkillId;                           // 0x18
    int nSkillLevel;                        // 0x1C
    int nCastId;                            // 0x20
    int nLength;                            // 0x24
    int anStat[6];                          // 0x28
    int anValue[6];                         // 0x40
    int nState;                             // 0x58
    int nChance;                            // 0x5C
    short awEvent[4];                       // 0x60
    short awEventFunc[4];                   // 0x68
};
struct D2ItemStatCostTxt
{
    char _unk0x00[0x4];
    unsigned char an04[4];                  // 0x04
};
struct D2SkillsTxt
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    short wAuraStat[6];                     // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    char _unk0xA0[0x2];
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
};
typedef void (*Fn_140BF6D90)(void*, void*);
struct Object_140E2B430;
int sub_0000000140E2B430(UNIT* hUnit, Object_140E2B430* ptCurse);   // 0x0000000140E2B430

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc*, UNIT*);   // 0x0000000140C99B60
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int SKILLS_IsDimVisionOrTerrorState(int nState);   // 0x0000000140E31310
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E313E0(unsigned char, unsigned char, int);   // 0x0000000140E313E0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF6D90(D2GameStrc*, int, UNIT*, int, Fn_140BF6D90, void*);   // 0x0000000140BF6D90

// 0x0000000140E2C030
int sub_0000000140E2C030(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->wAuraStat[0] >= -1 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion));
    if (ptSkill->wAuraStat[0] < -1 || ptSkill->wAuraStat[0] >= DataTablesGetNumStats(ptGame->gameVersion))
        return 0;
#line 626 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    unsigned char nDifficulty = sub_0000000140C99B60(ptGame, hUnit).nDifficulty;
    UNITS_SetUnitFlag40(hUnit, 1);
    int bAiCurse = SKILLS_IsDimVisionOrTerrorState(ptSkill->wAuraTargetState);
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraRangeCalc, nSkillId, nSkillLevel);
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraLenCalc, nSkillId, nSkillLevel);
    if (bAiCurse)
        nLength = sub_0000000140E313E0(ptGame->gameVersion, nDifficulty, nLength);
    D2CurseAuraStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.ptGame = ptGame;
    tCurse.hUnit = hUnit;
    tCurse.n10 = bAiCurse;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nCastId = GetUnitCastId(hUnit);
    tCurse.nLength = nLength;
    tCurse.bUpdate = 0;
    for (int i = 0; i < 6; ++i)
    {
        if (ptSkill->wAuraStat[i] < 0 || ptSkill->wAuraStat[i] >= DataTablesGetNumStats(ptGame->gameVersion))
        {
            tCurse.anStat[i] = -1;
            break;
        }
        D2ItemStatCostTxt* ptItemStatCostTxt = (D2ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->gameVersion, ptSkill->wAuraStat[i]);
        if (!ptItemStatCostTxt)
            break;
        if (ptItemStatCostTxt->an04[1] & gdwBitMasks[0])
            tCurse.bUpdate = 1;
        tCurse.anStat[i] = ptSkill->wAuraStat[i];
        UNIT* hOwner = UnitGetType(hUnit) == 3 ? SUNIT_GetOwner(ptGame, hUnit) : hUnit;
        tCurse.anValue[i] = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwAuraStatCalc[i], nSkillId, nSkillLevel);
    }
    tCurse.nState = ptSkill->wAuraTargetState;
    for (int i = 0; i < 4; ++i)
    {
        tCurse.awEvent[i] = ptSkill->awAuraEvent[i];
        tCurse.awEventFunc[i] = ptSkill->awAuraEventFunc[i];
    }
    return sub_0000000140BF6D90(ptGame, ptSkill->dwAuraFilter, hUnit, nRange, (Fn_140BF6D90)&sub_0000000140E2B430, &tCurse);
}
