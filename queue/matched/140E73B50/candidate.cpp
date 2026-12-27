// iblis: std:c++17
// A minion shoots the skill's missile at its owner's cost on a target without state 118, which it gets.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct MissileParams;
struct Object_14057F5D0;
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
    char _unk0x00[0x68];
    short awSrvMissile[1];                  // 0x68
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

int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
void sub_0000000140DEEBB0(UNIT*, UNIT*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140DEEBB0

// 0x0000000140E73B50
int sub_0000000140E73B50(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    if (UnitGetType(hUnit) != 1)
        return 0;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nMissileId = ptSkillsTxt->awSrvMissile[0];
    if (nMissileId <= 0 || nMissileId >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNIT* hOwner = (UNIT*)AIGENERAL_GetMinionOwner(hUnit);
    if (!hOwner)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (StatsGetState_1409D1C80(hTarget, 118))
        return 0;
    SKILLS_GetPassiveState(hTarget, 118, 1);
    sub_0000000140A81DE0(hTarget);
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.n20 = nMissileId;
    tMissile.p08 = hOwner;
    tMissile.p10 = hTarget;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    sub_0000000140DEEBB0(hUnit, hTarget, (unsigned short)nSkillId, 1, 0, 0, 0);
    return 1;
}
