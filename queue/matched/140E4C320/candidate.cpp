// Gives the unit the skill's state with its stats for the time of the skill's length calculation.
// iblis: std:c++17
#include "D2Assert.h"
#include <cstring>

struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
enum class GameVersion : unsigned char { Invalid = 0 };
struct StatList;
struct Unit;
typedef Unit* UnitHandle; typedef StatList* StatListHandle;
struct D2SkillsTxt
{
    char _unk0x00[0x80];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1C];
    short wAuraState;                       // 0xA0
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

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int sub_0000000140BF7DC0(UNIT*, int, int);   // 0x0000000140BF7DC0
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
void sub_0000000140E55470(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55470
int StatListSetStat(GameVersion, StatListHandle, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF4DB0(unsigned char, void*, int);   // 0x0000000140BF4DB0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40

// 0x0000000140E4C320
int sub_0000000140E4C320(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    void* hSkill = sub_00000001409D4A80(hUnit, nSkillId, 0);
    if (!hSkill)
        return 0;
    int nMissile = sub_0000000140E47DC0(hUnit, nSkillId);
    if (nMissile <= 0)
        return 0;
    int nTime = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraLenCalc, nSkillId, nSkillLevel);
#line 2995 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(nTime > 0);
    if (nTime <= 0)
        return 0;
#line 3001 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    sub_0000000140BF7DC0(hUnit, ptSkill->wAuraState, 0);
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hUnit;
    tCurse.hUnit = hUnit;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nLength = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraLenCalc, nSkillId, nSkillLevel);
    tCurse.nStat = -1;
    tCurse.nState = ptSkill->wAuraState;
    void* hStatList = sub_0000000140BF07A0(&tCurse);
    if (!hStatList)
        return 0;
    sub_0000000140E55470(hUnit, hStatList, (D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel);
    StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 350, nSkillId, 0);
    StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 351, nSkillLevel, 0);
    StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 202, sub_0000000140BF4DB0(ptGame->gameVersion, hStatList, GetUnitCastId(hUnit)), 0);
    sub_00000001409D1D40(hUnit, ptSkill->wAuraState, 1);
    return 1;
}
