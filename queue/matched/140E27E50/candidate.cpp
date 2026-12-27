// Lightning Strike: hits the target, then sends the bolt on from it to the next one near.
#include "D2Assert.h"
#include <cstring>

struct MissileParams;
struct UNIT;
struct Object_14057F5D0;
// iblis: std:c++17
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

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* SKILLS_FindNextAuraTarget(void*, void*, int, int, int, int, int, void*);   // 0x0000000140BF3790
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
void sub_0000000140AF1CA0(void*, int);   // 0x0000000140AF1CA0
void sub_0000000140C30350(void*, void*, unsigned char, void*, void*, unsigned short);   // 0x0000000140C30350
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E27E50
int sub_0000000140E27E50(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    Drain(ptGame, hUnit, hTarget, 0, true);
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
#line 1095 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    UNIT* hNext = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget), nRange, 3, UnitGetIdEx(hTarget, __FILE__, __LINE__), nullptr);
    if (!hNext)
        return 0;
    int nMissile = sub_0000000140E47DC0(hUnit, nSkillId);
#line 1102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    int nHits = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[1], nSkillId, nSkillLevel);
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 0x20;
    tMissile.p08 = hUnit;
    tMissile.p10 = hTarget;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissile;
    tMissile.nDX = UnitGetGameX(hNext);
    tMissile.nDY = UnitGetGameY(hNext);
    UNIT* hMissile = MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    if (hMissile)
    {
        sub_0000000140AF1CA0(hMissile, nHits);
        sub_0000000140C30350(hUnit, &hMissile, 1, SUNIT_GetTargetUnit(ptGame, hUnit), nullptr, 0);
    }
    return 1;
}
