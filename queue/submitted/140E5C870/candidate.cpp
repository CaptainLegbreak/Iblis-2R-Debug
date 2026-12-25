// Shoots the skill's missile, the one its monster's class adds an offset to, and marks it.
#include "D2Assert.h"

struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short awSrvMissile[1];                  // 0x68
};
struct UNIT
{
    char _unk0x000[0x1B4];
    bool b1B4;                              // 0x1B4
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_0000000140A8D450(unsigned char, int, int*, int*);   // 0x0000000140A8D450
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0

// 0x0000000140E5C870
int sub_0000000140E5C870(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMissile = ptSkill->awSrvMissile[0];
#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    int nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    unsigned char nVersion = ptGame->gameVersion;
    int nOffset;
    sub_0000000140A8D450(nVersion, nClassId, 0, &nOffset);
    nMissile += nOffset;
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNIT* hMissile = sub_0000000140BF0E50(ptGame, nMissile, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0, 0, 0, 0, 0);
    if (hMissile && nMissile != 81)
        hMissile->b1B4 = true;
    return 1;
}
