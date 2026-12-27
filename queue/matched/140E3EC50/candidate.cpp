// iblis: std:c++17
// Frenzy-like attack: looks for the next target every second time and strikes it with the skill's share of weapon damage.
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
    char _unk0x00[0x24D];
    unsigned char nSrcDamage;               // 0x24D
};

UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetSeqCurrentFrame(UNIT*);   // 0x00000001409F5510
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int SKILLS_GetMeleeSearchRange(void*);   // 0x0000000140BF7820
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void* SKILLS_FindNextAuraTarget(void*, void*, int, int, int, int, int, void*);   // 0x0000000140BF3790
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int sub_0000000140E3E250(void*, void*, void*, void*, int, int, int, unsigned char, unsigned char);   // 0x0000000140E3E250
// iblis: differs the types here are placeholders, and the code is the same
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E3EC50
int sub_0000000140E3EC50(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (UnitGetSeqCurrentFrame(hUnit) % 2)
    {
        UNITS_SetUnitFlag40(hUnit, 1);
        int nRange = SKILLS_GetMeleeSearchRange(hUnit);
        int nTargetId = -1;
        if (hTarget)
#line 464 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
            nTargetId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
        hTarget = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, 0, 0, nRange, 0x100003, nTargetId, nullptr);
        if (hTarget)
            sub_00000001409F7A00(hUnit, hTarget);
    }
    if (!hTarget)
        return 0;
    unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage ? ptSkillsTxt->nSrcDamage : 128;
    const int nFlags = 0;
    const unsigned char nArg9 = 0;
    sub_0000000140E3E250(ptGame, hUnit, hTarget, (void*)ptSkillsTxt, nSkillId, nSkillLevel, nFlags, nSrcDamage, nArg9);
    Drain(ptGame, hUnit, hTarget, 0, true);
    return 1;
}
