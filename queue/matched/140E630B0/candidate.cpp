// Shoots as many missiles as the skill's first calculation says around the unit.
#include "D2Assert.h"
#include <cstring>

struct UNIT;
struct Object_14057F5D0;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwCalc[6];                          // 0x190
};
struct D2MissileStrc
{
    int nFlags;                             // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int nDX;                                // 0x2C
    int nDY;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x2C];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};

void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_0000000140BF23B0(void*, int, void*);   // 0x0000000140BF23B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E630B0
int sub_0000000140E630B0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag40(hUnit, 1);
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMissile = sub_0000000140E47DC0(hUnit, nSkillId);
#line 2624 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    int nCount = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[0], nSkillId, nSkillLevel);
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 3;
    tMissile.p08 = hUnit;
    tMissile.n24 = UnitGetGameX(hUnit);
    tMissile.n28 = UnitGetGameY(hUnit);
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissile;
    tMissile.n70 = 6;
    sub_0000000140BF23B0(ptGame, nCount, &tMissile);
    return 1;
}
