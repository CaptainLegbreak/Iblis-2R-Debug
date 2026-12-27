// Fend's start: counts the targets in reach, at most what the skill's first calculation says, and remembers the first.
#include "D2Assert.h"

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
    char _unk0x00[0x190];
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
extern int g_0000000149E9F2B8;   // 0x0000000149E9F2B8

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void sub_0000000140CCBAE0(D2GameStrc*, char const*, int);   // 0x0000000140CCBAE0
// iblis: differs the types here are placeholders, and the code is the same
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int SKILLS_GetMeleeSearchRange(void*);   // 0x0000000140BF7820
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void* SKILLS_FindNextAuraTarget(void*, void*, int, int, int, int, int, void*);   // 0x0000000140BF3790
int sub_0000000140BF36D0(void*, void*, int, int, int, int);   // 0x0000000140BF36D0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30

// 0x0000000140E258B0
int sub_0000000140E258B0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    if (g_0000000149E9F2B8 != 0)
    {
        char szMessage[256];
        sub_0000000140367BA0(szMessage, (void*)"amazon fends");
        if (g_0000000149E9F2B8 < 3)
            sub_0000000140CCBAE0(ptGame, szMessage, 4);
        else
            DebugTrace("%s", szMessage);
    }
    int nRange = SKILLS_GetMeleeSearchRange(hUnit);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    D2SkillStrc* ptSkill = hSkill;
    int nCount = 0;
    if (!hTarget)
    {
        hTarget = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, 0, 0, nRange, 0x20003, -1, &nCount);
        if (!hTarget)
        {
            ptSkill->nParam1 = 0;
            return 1;
        }
    }
    else
    {
        nCount = sub_0000000140BF36D0(ptGame, hUnit, 0, 0, nRange, 0x20003);
    }
    int nMaximum = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
    nCount = nCount < nMaximum ? nCount : nMaximum;
    ptSkill->nParam1 = nCount;
    ptSkill->n2C = UnitGetType(hTarget);
#line 353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    ptSkill->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    return 1;
}
