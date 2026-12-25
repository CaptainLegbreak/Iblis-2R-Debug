// Leap: finds the place to land, takes it, and starts the jump.
#include "D2Assert.h"

struct Object_140E44060;
struct D2DynamicPathStrc;
struct D2SkillsTxt;
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillStrc
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                            // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x1C];
    int nCharges;                           // 0x50
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
void UNITS_SetUsedSkill(void*, void*, int);   // 0x00000001409F6540
int SKILLS_StartMonsterLeapAttack(D2GameStrc*, UNIT*, UNIT*, Object_140E44060*);   // 0x0000000140E44060
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int SKILLS_CanLeapToPosition(UNIT* hUnit, int nSkillId, int nX, int nY);   // 0x0000000140E44150
int SKILLS_FindLeapTargetPosition(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int* pnX, int* pnY);   // 0x0000000140E43B90
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
void SUNIT_SetUninterruptable(UNIT*, int);   // 0x0000000140C9DDD0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void PATH_SetTargetPos(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
int sub_0000000140E44220(D2GameStrc*, UNIT*, D2SkillStrc*);   // 0x0000000140E44220

// 0x0000000140E41810
int SKILLS_SrvSt40_Leap(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    void* hSkill = UNITS_GetUsedSkill(hUnit);
#line 1869 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    D2SkillStrc* ptSkill = (D2SkillStrc*)hSkill;
    int nX;
    int nY;
    int bMonster = UnitGetType(hUnit) == 1;
    if (bMonster)
    {
        UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
        if (!hTarget)
        {
            if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
            {
                UNITS_SetUsedSkill(hUnit, nullptr, -1);
                return 0;
            }
            ptSkill->n30 = -1;
        }
        else
        {
            SKILLS_StartMonsterLeapAttack(ptGame, hUnit, hTarget, (Object_140E44060*)hSkill);
            if (UnitIsDead(hUnit))
                return 0;
            nX = UnitGetGameX(hTarget);
            nY = UnitGetGameY(hTarget);
            nX += nX - UnitGetGameX(hUnit);
            nY += nY - UnitGetGameY(hUnit);
        }
        D2CoordStrc tCoord;
        tCoord.nX = nX;
        tCoord.nY = nY;
        ROOM* hFreeRoom = COLLISION_FindFreeSpotWithStep(UnitGetRoom(hUnit), &tCoord, GetCachedSizeX(hUnit), 0x3C01, 0);
        if (!hFreeRoom)
        {
            UNITS_SetUsedSkill(hUnit, nullptr, -1);
            return 0;
        }
        nX = tCoord.nX;
        nY = tCoord.nY;
    }
    else
    {
        if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
            return 0;
        if (!SKILLS_CanLeapToPosition(hUnit, nSkillId, nX, nY))
            return 0;
        if (!SKILLS_FindLeapTargetPosition(ptGame, hUnit, nSkillId, nSkillLevel, &nX, &nY))
            return 0;
    }
    ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hUnit), nX, nY);
    sub_0000000140A364D0(hRoom, nX, nY, sub_00000001409E9F90(hUnit), 128);
    SUNIT_SetUninterruptable(hUnit, 1);
    SKILLS_GetPassiveState(hUnit, 18, 1);
    if (!UNITS_GetUsedSkill(hUnit))
    {
#line 1940 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        DebugTrace("WARNING: Lost handle to hSkill in sBarStartLeap (%s:%d)", __FILE__, __LINE__);
        return 1;
    }
    ptSkill->nParam1 = nX;
    ptSkill->n28 = nY;
    if (bMonster)
    {
        ptSkill->n18 = UnitGetGameX(hUnit);
        ptSkill->n1C = UnitGetGameY(hUnit);
        UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
        if (hTarget)
        {
            ptSkill->n2C = UnitGetType(hTarget);
#line 1956 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
            ptSkill->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
            PATH_SetTargetPos(sub_00000001409F41F0(hUnit), nX, nY);
        }
        sub_00000001409D5F20((D2SkillStrc*)hSkill, 128);
    }
    else
    {
        sub_0000000140E44220(ptGame, hUnit, (D2SkillStrc*)hSkill);
    }
    return 1;
}
