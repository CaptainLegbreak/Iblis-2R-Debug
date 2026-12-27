// iblis: std:c++17
// Uses up the corpse the unit points at and fires the skill's missile from it.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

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
    short wSrvMissileEx[2];                 // 0x68
};

int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D7D60(UNIT* hUnit, int nArg2);   // 0x00000001409D7D60
// iblis: differs its value is used here
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140C30AF0(D2GameStrc*, void*, UNIT*, int, int, int, int, int, int, int);   // 0x0000000140C30AF0

// 0x0000000140E2F5C0
int sub_0000000140E2F5C0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!nSkillId)
        return 0;
#line 2471 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->wSrvMissileEx[0] >= 0 && ptSkill->wSrvMissileEx[0] < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (ptSkill->wSrvMissileEx[0] < 0 || ptSkill->wSrvMissileEx[0] >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 1;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget || !sub_00000001409D7D60(hTarget, 0))
        return 0;
    SKILLS_GetPassiveState(hTarget, 118, 1);
    sub_0000000140A81DE0(hTarget);
    int nCastId = GetUnitCastId(hUnit);
    int nMissile = ptSkill->wSrvMissileEx[0];
    sub_0000000140C30AF0(ptGame, hUnit, hTarget, nMissile, nSkillId, nSkillLevel, nCastId, 0, 2, 0);
    return 1;
}
