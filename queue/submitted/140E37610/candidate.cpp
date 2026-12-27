// Charge's start: strikes a target in reach at once, else sets the unit running to it at the skill's speed.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct UNIT;
struct Object_1409E9D90;
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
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
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    char _unk0x08[0x1C];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct D2MonsterModeEvent
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    UNIT* pOwner;                           // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct D2CharStatsTxt
{
    char _unk0x00[0x3D];
    unsigned char nRunSpeed;                // 0x3D
};
struct D2MonStatsTxt
{
    char _unk0x00[0x6A];
    short nRunSpeed;                        // 0x6A
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int SKILLS_StartBasicAttack(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140BF72E0
int SUNIT_SetCombatMode(void*, void*, int);   // 0x0000000140C9B2D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
// iblis: differs the types here are placeholders, and the code is the same
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
// iblis: differs the types here are placeholders, and the code is the same
int D2GAME_ModeChange(D2GameStrc* pGame, D2MonsterModeEvent* pEvent, int nValue);   // 0x0000000140C16F40
// iblis: differs its result is returned here
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void sub_00000001409E9D90(Object_1409E9D90*);   // 0x00000001409E9D90
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void sub_00000001409E85E0(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9480(D2DynamicPathStrc*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0

// 0x0000000140E37610
int sub_0000000140E37610(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
#line 890 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    D2DynamicPathStrc* hPath = sub_00000001409F41F0(hUnit);
    if (!hPath)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    int nReach = sub_00000001409F6A00(hUnit, hTarget);
    if (hTarget && sub_00000001409FDE50(hUnit, hTarget, nReach, nullptr))
    {
        if (UnitGetType(hUnit) == 0)
        {
            return SKILLS_StartBasicAttack(ptGame, hUnit, hTarget);
        }
        else
        {
            SUNIT_SetCombatMode(ptGame, hUnit, 1);
            sub_00000001409F6540(hUnit, nullptr, -1);
            int nMode = 4;
            switch (sub_00000001403A8E10(ptGame->gameVersion, sub_00000001403A8EA0(hUnit)))
            {
            case 211:
                nMode = 5;
                break;
            case 73:
                nMode = 5;
                break;
            default:
                nMode = 4;
                break;
            }
            D2MonsterModeEvent tEvent;
            MONSTERMODE_GetModeChangeInfo(hUnit, nMode, &tEvent);
            tEvent.pOwner = hTarget;
            return D2GAME_ModeChange(ptGame, &tEvent, 1);
        }
    }
    D2SkillStrc* ptSkillData = hSkill;
    if (hTarget && !StatsGetState_1409D1C80(hTarget, 54))
    {
        ptSkillData->n2C = UnitGetType(hTarget);
#line 933 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        ptSkillData->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    }
    else
    {
        ptSkillData->n2C = 6;
        ptSkillData->n30 = 0;
    }
    ptSkillData->n28 = 7;
    int nVelocity = 256;
    if (UnitGetType(hUnit) == 0)
    {
#line 952 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        D2CharStatsTxt* ptCharStatsTxt = (D2CharStatsTxt*)sub_000000014038E4C0(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
        if (ptCharStatsTxt)
            nVelocity = ptCharStatsTxt->nRunSpeed << 8;
    }
    else
    {
#line 960 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)sub_00000001403A85A0(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
        if (ptMonStatsTxt)
        {
            nVelocity = ptMonStatsTxt->nRunSpeed << 8;
#line 964 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
            if (UnitGetClassEx(hUnit, __FILE__, __LINE__) == 211)
                ptSkillData->n28 = 15;
            sub_00000001409E9D90((Object_1409E9D90*)hPath);
            PATH_SetNewDistance(hPath, 20);
        }
    }
    int nPercent = StatsGetCurrentStat(hUnit, 67, 0);
    nPercent = D2_MAX(nPercent, 50);
    nPercent += sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[1], nSkillId, nSkillLevel);
#line 976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    int nSpeed = sub_000000014040F460(nVelocity, nPercent, 100, __FILE__, __LINE__);
    sub_00000001409E85E0((D2DynamicPathStrc*)hPath, nSpeed, (void*)__FILE__, __LINE__);
    sub_00000001409E9480((D2DynamicPathStrc*)hPath, 7);
    PATH_CalculatePath(hPath, hUnit, 0, 1);
    SKILLS_SetFlags(hSkill, 0x1001);
    SKILLS_GetPassiveState(hUnit, 18, 1);
    return 1;
}
