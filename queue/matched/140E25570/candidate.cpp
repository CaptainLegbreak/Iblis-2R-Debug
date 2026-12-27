// Strafe's start: counts the shots between the skill's third and first calculations and remembers the first target.
#include "D2Assert.h"

struct UNIT;
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x108];
    int dwCalc[6];                          // 0x190
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    char _unk0x08[0x1C];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140E24D90(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E24D90
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void* SKILLS_FindNextAuraTarget(void*, void*, int, int, int, int, int, void*);   // 0x0000000140BF3790
int sub_0000000140BF36D0(void*, void*, int, int, int, int);   // 0x0000000140BF36D0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_0000000140BF6B00(void*, void*, bool);   // 0x0000000140BF6B00
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E25570
int sub_0000000140E25570(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    if (!sub_0000000140E24D90(ptGame, hUnit, nSkillId, nSkillLevel))
        return 0;
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwAuraRangeCalc, nSkillId, nSkillLevel);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    int nCount = 0;
    if (!hTarget)
        hTarget = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, 0, 0, nRange, 3, -1, &nCount);
    else
        nCount = sub_0000000140BF36D0(ptGame, hUnit, 0, 0, nRange, 3);
    int nMinimum = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[2], nSkillId, nSkillLevel);
    int nMaximum = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
    if (nMinimum > nMaximum)
        nMinimum = nMaximum;
    nCount = D2_MIN(D2_MAX(nCount, nMinimum), nMaximum);
    D2SkillStrc* ptSkill = hSkill;
    ptSkill->nParam1 = nCount;
    if (hTarget)
    {
        ptSkill->n2C = UnitGetType(hTarget);
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
        ptSkill->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    }
    else
    {
        ptSkill->n2C = 1;
        ptSkill->n30 = -1;
    }
    sub_0000000140BF6B00(ptGame, hUnit, false);
    return 1;
}
