// Thunder Storm: puts the storm's state on the unit, then each time shoots the next bolt at a target near.
#include "D2Assert.h"
#include <cstring>

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct D2GameStrc;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
enum class GameVersion : unsigned char { Invalid = 0 };
struct StatList;
struct Unit;
typedef Unit* UnitHandle; typedef StatList* StatListHandle;
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x16];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1C];
    short wAuraState;                       // 0xA0
};
struct D2CurseStrc
{
    UNIT* hOwner;                           // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    int nLength;                            // 0x18
    int nStat;                              // 0x1C
    int nValue;                             // 0x20
    int nState;                             // 0x24
    void* pfnRemove;                        // 0x28
};
struct D2SkillBoltStrc
{
    char _unk0x00[0x28];
    unsigned char b28;                      // 0x28
    char _unk0x29[0x7];
    int n30;                                // 0x30
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void* SKILLS_FindNextAuraTarget(void*, void*, int, int, int, int, int, void*);   // 0x0000000140BF3790
int sub_0000000140E24D30(unsigned char nVersion, int nSkillId);   // 0x0000000140E24D30
void* sub_0000000140E22FA0(void*, UNIT*, UNIT*, int, int, int, int);   // 0x0000000140E22FA0
void MISSMODE_SrvDmgHitHandler(void*, void*, void*, int);   // 0x0000000140C2FB30
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DEEBB0(UNIT*, UNIT*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140DEEBB0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
int StatListSetStat(GameVersion, StatListHandle, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF4DB0(unsigned char, void*, int);   // 0x0000000140BF4DB0

// 0x0000000140E20910
int sub_0000000140E20910(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMissile = ptSkill->awSrvMissile[0];
#line 1237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
#line 1242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    void* hSkill = sub_00000001409D4A80(hUnit, nSkillId, 0);
    if (!hSkill)
        return 0;
    D2SkillBoltStrc* ptSkillData = (D2SkillBoltStrc*)hSkill;
    if (StatsGetState_1409D1C80(hUnit, ptSkill->wAuraState) && !ptSkillData->b28)
    {
        int nUsedSkillCastId = GetUnitCastId(hUnit);
        void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
        if (hStatList)
        {
            nUsedSkillCastId = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 202, 0);
#line 1261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
            D2_ASSERT(nUsedSkillCastId);
        }
        UNIT* hTarget = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, 0, 0, sub_0000000140E24D30(ptGame->gameVersion, nSkillId), 3, ptSkillData->n30, nullptr);
        if (hTarget)
        {
            UNIT* hMissile = (UNIT*)sub_0000000140E22FA0(ptGame, hUnit, hTarget, nMissile, nSkillId, nSkillLevel, nUsedSkillCastId);
            if (hMissile)
            {
                MISSMODE_SrvDmgHitHandler(ptGame, hMissile, hTarget, 1);
                sub_0000000140C98F80((D2GameStrc*)ptGame, (D2UnitStrc*)hMissile);
                sub_0000000140DEEBB0(hUnit, hTarget, (unsigned short)nSkillId, (unsigned short)nSkillLevel, 0, 0, 0);
            }
#line 1279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
            ptSkillData->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
        }
        else
        {
            ptSkillData->n30 = -1;
        }
    }
    else
    {
        D2CurseStrc tCurse;
        memset(&tCurse, 0, sizeof(tCurse));
        tCurse.hOwner = hUnit;
        tCurse.hUnit = hUnit;
        tCurse.nSkillId = nSkillId;
        tCurse.nSkillLevel = nSkillLevel;
        tCurse.nLength = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraLenCalc, nSkillId, nSkillLevel);
        tCurse.nStat = -1;
        tCurse.nValue = 0;
        tCurse.nState = ptSkill->wAuraState;
        void* hStatList = sub_0000000140BF07A0(&tCurse);
        if (hStatList)
        {
            StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 350, nSkillId, 0);
            StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 351, nSkillLevel, 0);
            StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 202, sub_0000000140BF4DB0(ptGame->gameVersion, hStatList, GetUnitCastId(hUnit)), 0);
        }
    }
    ptSkillData->b28 = 0;
    return 1;
}
