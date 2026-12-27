// Armageddon's start: gives the unit the storm's state and its next event, and remembers a random seed.
#include "D2Assert.h"

struct D2SeedStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct UNIT;
struct Object_140915950;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
enum class GameVersion : unsigned char { Invalid = 0 };
struct StatList;
struct Unit;
typedef Unit* UnitHandle; typedef StatList* StatListHandle;
struct D2SkillsTxt
{
    char _unk0x00[0x80];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1C];
    short wAuraState;                       // 0xA0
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
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140E55470(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55470
int StatListSetStat(GameVersion, StatListHandle, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_00000001408A0F50(unsigned char, int);   // 0x00000001408A0F50
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140E57F60
int sub_0000000140E57F60(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 1137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
#line 1143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    if (!hSkill || sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) != nSkillId)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nSeed = sub_0000000140491090(UNITS_GetSeed(hUnit), 0x10000);
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraLenCalc, nSkillId, nSkillLevel);
    nLength = nLength < 1 ? 1 : nLength;
    int nExpireFrame = ptGame->nFrame + nLength;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
    if (!hStatList)
    {
#line 1158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
        hStatList = sub_0000000140914660(2, nExpireFrame, UnitGetType(hUnit), UnitGetIdEx(hUnit, __FILE__, __LINE__));
        if (!hStatList)
            return 0;
        sub_0000000140914A40((D2StatListStrc*)hStatList, ptSkill->wAuraState);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(hUnit, hStatList, 1);
        SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 1);
    }
    sub_00000001409164B0(hStatList, nExpireFrame);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpireFrame, 0, 0, 0);
    sub_0000000140E55470(hUnit, hStatList, (D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel);
    StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 350, nSkillId, 0);
    StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 351, nSkillLevel, 0);
    StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 202, GetUnitCastId(hUnit), 0);
    int nNextFrame = sub_00000001408A0F50(ptGame->gameVersion, nSkillId) + ptGame->nFrame;
    EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 5, nNextFrame, nSkillId, nSkillLevel, GetUnitCastId(hUnit));
    D2SkillStrc* ptSkillData = hSkill;
    ptSkillData->nParam1 = nSeed;
    return 1;
}
