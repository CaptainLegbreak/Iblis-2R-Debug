// Leap's start: finds the way to the target's place and jumps; next to the target already, it only strikes.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2SkillsTxt;
struct ROOM;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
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
struct UNIT
{
    int eType;                          // 0x00
};

void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int SKILLS_CheckIfCanLeapTo(UNIT* hUnit, UNIT* hTarget, int* pnX, int* pnY, unsigned char bArg5);   // 0x00000001409D9520
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int SKILLS_StartBasicAttack(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140BF72E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140A35960(void* hRoom, unsigned short nX, unsigned short nY, unsigned short* pnTargetX, unsigned short* pnTargetY, int nSize, int nArg7);   // 0x0000000140A35960
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409E8D60(D2DynamicPathStrc*);   // 0x00000001409E8D60
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0
void SUNIT_EndStun(UNIT*, int);   // 0x0000000140C9DDD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E44220(D2GameStrc*, UNIT*, D2SkillStrc*);   // 0x0000000140E44220
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF6FE0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nPercent);   // 0x0000000140BF6FE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E42030
int sub_0000000140E42030(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* hSkill = (D2SkillStrc*)sub_00000001409D4A80(hUnit, nSkillId, 0);
#line 2239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    int nX;
    int nY;
    if (!SKILLS_CheckIfCanLeapTo(hUnit, hTarget, &nX, &nY, 0))
    {
        int nRange = sub_00000001409F6A00(hUnit, hTarget);
        if (hTarget && sub_00000001409FDE50(hUnit, hTarget, nRange, nullptr))
        {
            SKILLS_StartBasicAttack(ptGame, hUnit, hTarget);
            return 1;
        }
        return 0;
    }
    ROOM* hRoom = UnitGetRoom(hUnit);
    if (!hRoom)
        return 0;
    D2DynamicPathStrc* hPath = sub_00000001409F41F0(hUnit);
    unsigned short nPathX = (unsigned short)nX;
    unsigned short nPathY = (unsigned short)nY;
    if (!sub_0000000140A35960(sub_00000001409E8D60((D2DynamicPathStrc*)hPath), (unsigned short)UnitGetGameX(hUnit), (unsigned short)UnitGetGameY(hUnit), &nPathX, &nPathY, sub_00000001409E9F90(hUnit), 0))
        return 0;
    int nSize = sub_00000001409E9F90(hUnit);
    sub_0000000140A364D0(hRoom, nX, nY, nSize, 128);
    SUNIT_EndStun(hUnit, 1);
    D2SkillStrc* ptSkill = hSkill;
    ptSkill->nParam1 = nX;
    ptSkill->n28 = nY;
    if (hTarget)
    {
        ptSkill->n2C = UnitGetType(hTarget);
#line 2297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        ptSkill->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    }
    else
    {
        ptSkill->n2C = 6;
    }
    if (hUnit->eType == 1)
    {
        SKILLS_SetFlags(hSkill, 0x1080);
        sub_00000001409E8EF0(sub_00000001409F41F0(hUnit), nX, nY);
    }
    else
    {
        sub_0000000140E44220(ptGame, hUnit, hSkill);
    }
    SKILLS_GetPassiveState(hUnit, 18, 1);
    if (hTarget && StatsGetState_1409D1C80(hTarget, 54))
        sub_0000000140BF6FE0(ptGame, hUnit, hTarget, 100);
    return 1;
}
