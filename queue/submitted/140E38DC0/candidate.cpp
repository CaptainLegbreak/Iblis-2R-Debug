// Conversion: a monster the blow would kill fights for the paladin for a while, at his level at most.
#include "D2Assert.h"

struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_1401B5340;
struct Object_1409147C0;
struct Object_140914850;
struct Object_140914A40;
struct Object_140915950;
struct Object_1409176B0;
struct Object_140E3BB00;
struct Object_140E7F4E0;
struct UNIT;
struct Unit;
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
    char _unk0x00[0x80];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1E];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x74];
    short awPassiveState[6];                // 0x118
    int dwPassiveCalc[1];                   // 0x124
    char _unk0x128[0x90];
    int dwParam[5];                         // 0x1B8
};
int sub_0000000140E3B7E0(unsigned char, UNIT*, int, Object_140914850*);   // 0x0000000140E3B7E0

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
void* sub_0000000140C22720(UNIT*, UNIT*);   // 0x0000000140C22720
int sub_0000000140E3BB00(Object_140E3BB00*, Object_1401B5340*, UNIT*, int, int, void*, int);   // 0x0000000140E3BB00
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
bool Drain(D2GameStrc*, UNIT*, UNIT*, int, unsigned char);   // 0x0000000140C1E780
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(Object_140914A40*, int);   // 0x0000000140914A40
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void sub_0000000140911120(UNIT*, Object_1409176B0*, int);   // 0x0000000140911120
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409165B0(void*, int);   // 0x00000001409165B0
void sub_0000000140916670(void*, int);   // 0x0000000140916670
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140BF7F10(UNIT*);   // 0x0000000140BF7F10
void sub_0000000140C9E540(UNIT*, unsigned char, int);   // 0x0000000140C9E540
void sub_0000000140E7F4E0(Object_140E7F4E0*, UNIT*, int, int);   // 0x0000000140E7F4E0
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0
void sub_00000001409147C0(unsigned char, Object_1409147C0*);   // 0x00000001409147C0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620

// 0x0000000140E38DC0
int SKILLS_SrvDo079_Conversion(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    int bConvert = 0;
    void* ptDamage = sub_0000000140C22720(hUnit, hTarget);
    if (ptDamage)
        bConvert = sub_0000000140E3BB00((Object_140E3BB00*)ptGame, (Object_1401B5340*)hUnit, hTarget, nSkillId, nSkillLevel, ptDamage, 1);
#line 1570 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        bConvert = 0;
    if (!bConvert)
    {
        Drain(ptGame, hUnit, hTarget, 0, true);
        return 1;
    }
    int nExpire = sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->dwAuraLenCalc, nSkillId, nSkillLevel) + ptGame->dwGameFrame;
    nExpire = D2_MAX(nExpire, ptGame->dwGameFrame + 1);
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hTarget, ptSkill->wAuraTargetState);
    if (!hStatList)
    {
#line 1588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        int nOwnerId = UnitGetIdEx(hUnit, __FILE__, __LINE__);
        int nOwnerType = UnitGetType(hUnit);
        hStatList = sub_0000000140914660(0x802, nExpire, nOwnerType, nOwnerId);
        if (!hStatList)
            return 0;
        sub_0000000140914A40((Object_140914A40*)hStatList, ptSkill->wAuraTargetState);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&sub_0000000140E3B7E0);
        sub_0000000140911120(hTarget, (Object_1409176B0*)hStatList, 1);
        SKILLS_GetPassiveState(hTarget, ptSkill->wAuraTargetState, 1);
    }
    sub_00000001409165B0(hStatList, ptSkill->awPassiveState[0]);
    int nPassiveLevel = sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->dwPassiveCalc[0], nSkillId, nSkillLevel);
    if (nPassiveLevel > 0)
        nPassiveLevel = (nPassiveLevel << 1) | (ptSkill->dwParam[4] == 1);
    sub_0000000140916670(hStatList, nPassiveLevel);
    sub_00000001409164B0(hStatList, nExpire);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hTarget, 12, nExpire, 0, 0, 0);
    sub_0000000140BF7F10(hTarget);
    sub_0000000140C9E540(hTarget, 2, 1);
    sub_0000000140E7F4E0((Object_140E7F4E0*)ptGame, hTarget, 0, UnitGetTargetListNo(hUnit));
    sub_00000001409F7A00(hUnit, nullptr);
    void* hOldList = sub_0000000140912C50(hTarget, 8);
    while (hOldList)
    {
        sub_00000001409160B0_Forward(hTarget, hOldList);
        sub_00000001409147C0(ptGame->gameVersion, (Object_1409147C0*)hOldList);
        hOldList = sub_0000000140912C50(hTarget, 8);
    }
    int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    if (nTargetLevel && nLevel < nTargetLevel && !STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hTarget, 109))
    {
#line 1630 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        int nTargetId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
        int nTargetType = UnitGetType(hTarget);
        void* hLevelList = sub_0000000140914660(0, 0, nTargetType, nTargetId);
        if (!hLevelList)
            return 1;
        sub_0000000140914A40((Object_140914A40*)hLevelList, 109);
        sub_0000000140911120(hTarget, (Object_1409176B0*)hLevelList, 1);
        int nLife = StatsGetCurrentStat(hTarget, 6, 0) >> 8;
        int nMaxLife = StatsGetCurrentMaxHP(hTarget) >> 8;
        StatListSetStat(ptGame->gameVersion, hLevelList, 176, nTargetLevel, 0);
        StatListSetStat(ptGame->gameVersion, hLevelList, 177, nMaxLife, 0);
#line 1645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        int nNewLife = sub_000000014040F460(nLife, nLevel, nTargetLevel, __FILE__, __LINE__) << 8;
#line 1646 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        int nNewMaxLife = sub_000000014040F460(nMaxLife, nLevel, nTargetLevel, __FILE__, __LINE__) << 8;
        nNewMaxLife = nNewMaxLife < 1 ? 1 : nNewMaxLife;
        nNewLife = D2_MIN(D2_MAX(nNewLife, 1), nNewMaxLife);
        STATLIST_SetUnitStat(hTarget, 12, nLevel, 0);
        STATLIST_SetUnitStat(hTarget, 6, nNewLife, 0);
        STATLIST_SetUnitStat(hTarget, 7, nNewMaxLife, 0);
    }
    return 1;
}
