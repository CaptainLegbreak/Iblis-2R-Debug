// iblis: std:c++17
// Creates a skill's missile for a unit at an offset from it, towards the given point, the unit's own aim or its target.
#include "D2Assert.h"
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct MissileParams;
struct State_140363700;
struct UNIT;
struct Object_14057F5D0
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
    char _unk0x44[0x14];
    int n58;                                // 0x58
    char _unk0x5C[0xC];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
bool sub_0000000140A003D0(void*);   // 0x0000000140A003D0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140BF4130(D2GameStrc* ptGame, UNIT* hUnit, Object_14057F5D0* ptMissile);   // 0x0000000140BF4130
// iblis: differs the types here are placeholders, and the code is the same
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140BFA460(void*, void*, State_140363700*);   // 0x0000000140BFA460
// iblis: differs this caller tests the result it returns in eax
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140BF0E50
UNIT* sub_0000000140BF0E50(D2GameStrc* ptGame, int nMissileId, UNIT* hUnit, int nSkillId, int nSkillLevel, int nArg6, int nOffsetX, int nOffsetY, int nTargetX, int nTargetY, int bUseAmmo)
{
    Object_14057F5D0 tMissile;
    sub_000000014057F5D0(&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 0x21;
    tMissile.p08 = hUnit;
    tMissile.n24 = UnitGetGameX(hUnit) + nOffsetX;
    tMissile.n28 = UnitGetGameY(hUnit) + nOffsetY;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n68 = nArg6;
    tMissile.n20 = nMissileId;
    if (nTargetX && nTargetY)
    {
        tMissile.nDX = nTargetX;
        tMissile.nDY = nTargetY;
    }
    else if (!sub_0000000140A003D0(hUnit) || !sub_0000000140BF4130(ptGame, hUnit, &tMissile))
    {
        if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &tMissile.nDX, &tMissile.nDY))
            return nullptr;
    }
#line 1699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(tMissile.nDX && tMissile.nDY);
    if (!tMissile.nDX || !tMissile.nDY)
        return nullptr;
    if (UnitGetType(hUnit) == 1)
    {
        int nToHit = StatsGetCurrentStat(hUnit, 19, 0);
        if (nToHit)
        {
            tMissile.n58 = nToHit;
            tMissile.nFlags |= 0x1000;
        }
    }
    if (UnitGetType(hUnit) == 0)
    {
        if (bUseAmmo && sub_0000000140BFA460(ptGame, hUnit, (State_140363700*)&tMissile) <= 0)
            return nullptr;
        int nToHit = sub_00000001409D68B0(hUnit, nSkillId, nSkillLevel);
        if (nToHit)
        {
            tMissile.nFlags |= 0x1000;
            tMissile.n58 = nToHit;
        }
    }
    return MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
}
