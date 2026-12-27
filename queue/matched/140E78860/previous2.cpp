// Runs a skill for an item: points the unit where the item's effect wants, uses the skill, and points it back.
#include "D2Assert.h"

struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
enum class D2ItemTargetType : unsigned char
{
    None = 0
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x14E];
    D2ItemTargetType nItemTarget;           // 0x178
    char _unk0x179[0x91];
    short nItemEffect;                      // 0x20A
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
bool sub_00000001409D8800(UNIT* hUnit, int nSkillId);   // 0x00000001409D8800
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
int sub_00000001409F44C0(UNIT*);   // 0x00000001409F44C0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
void sub_00000001409F5730(void*, int, int);   // 0x00000001409F5730
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int sub_0000000140E78D20(void*, UNIT*, int, int);   // 0x0000000140E78D20
int sub_0000000140E78E60(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int* pnTargetType, int* pnTargetId);   // 0x0000000140E78E60
int sub_0000000140E78F20(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int* pnTargetType, int* pnTargetId);   // 0x0000000140E78F20
int GameGetNextCastId(void* ptGame);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int SKILLS_StartSkill(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140BF5540
int sub_0000000140BF59E0(D2GameStrc*, UNIT*, int, int, int, int, int);   // 0x0000000140BF59E0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490

// 0x0000000140E78860
int sub_0000000140E78860(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, UNIT* hTarget, int nX, int nY, int* pnTargetType, int* pnTargetId, int* pnTargetX, int* pnTargetY, int bSecond)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!nSkillId)
        return 0;
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItemEffect.cpp"
    D2_ASSERT(ptSkill->nItemEffect != 0);
    if (ptSkill->nItemEffect == 0)
        return 0;
    if ((ptSkill->an24[4] & gdwBitMasks[1]) && !sub_00000001409D8800(hUnit, nSkillId))
        return 0;
    UNIT* hOldTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    int nOldX = sub_00000001409F5770(hUnit);
    int nOldY = sub_00000001409F57A0(hUnit);
    int nOldFlag = sub_00000001409F44C0(hUnit);
    if (hTarget)
        sub_00000001409F7A00(hUnit, hTarget);
    else
        sub_00000001409F5730(hUnit, nX, nY);
    if (pnTargetType)
    {
        *pnTargetType = 6;
        *pnTargetId = -1;
    }
    if (pnTargetX)
    {
        *pnTargetX = 0;
        *pnTargetY = 0;
    }
    int nResult = 0;
    int nCastId = -1;
    int nOldCastId = GetUnitCastId(hUnit);
    switch (ptSkill->nItemTarget)
    {
    case (D2ItemTargetType)1:
        sub_00000001409F7A00(hUnit, hUnit);
        if (pnTargetType)
        {
            *pnTargetType = UnitGetType(hUnit);
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItemEffect.cpp"
            *pnTargetId = UnitGetIdEx(hUnit, __FILE__, __LINE__);
        }
        break;
    case (D2ItemTargetType)2:
        if (!sub_0000000140E78D20(ptGame, hUnit, nSkillId, nSkillLevel))
        {
            goto Restore;
        }
        if (pnTargetX)
            *pnTargetX = sub_00000001409F5770(hUnit);
        if (pnTargetY)
            *pnTargetY = sub_00000001409F57A0(hUnit);
        break;
    case (D2ItemTargetType)3:
        if (!sub_0000000140E78E60(ptGame, hUnit, nSkillId, nSkillLevel, pnTargetType, pnTargetId))
        {
            goto Restore;
        }
        break;
    case (D2ItemTargetType)4:
        if (!sub_0000000140E78F20(ptGame, hUnit, nSkillId, nSkillLevel, pnTargetType, pnTargetId))
        {
            goto Restore;
        }
        break;
    }
    nCastId = GameGetNextCastId(ptGame);
    sub_00000001409F65C0((UNIT*)hUnit, nCastId);
    if ((ptSkill->an24[4] & gdwBitMasks[2]) && !SKILLS_StartSkill(ptGame, hUnit, nSkillId, nSkillLevel, 1))
    {
        goto Restore;
    }
    nResult = sub_0000000140BF59E0(ptGame, hUnit, nSkillId, nSkillLevel, 0, 1, bSecond);
Restore:
    sub_00000001409F65C0((UNIT*)hUnit, nOldCastId);
    if (hOldTarget)
        sub_00000001409F7A00(hUnit, hOldTarget);
    else
        sub_00000001409F5730(hUnit, nOldX, nOldY);
    UNITS_SetUnitFlag40(hUnit, nOldFlag);
    return nResult;
}
