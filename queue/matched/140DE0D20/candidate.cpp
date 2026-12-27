// Binds a demon to the warlock: the state gives the warlock the demon's aura stats; used again it lets the demon go.
#include "D2Assert.h"
#include <cstring>

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct Object_140914E60;
struct UNIT_STATE_NONE;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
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
struct D2SkillsTxt
{
    char _unk0x00[0x80];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1C];
    short wAuraState;                       // 0xA0
    char _unk0xA2[0x2];
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    char _unk0xB4[0x5E];
    signed char bPetType;                   // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2MonAuraTxt
{
    char _unk0x00[0x8];
    unsigned short awStat[5];               // 0x08
    int anParam[5];                         // 0x14
    int anCalc[5];                          // 0x28
};
enum D2UnitStateId
{
    UNIT_STATE_NONE = 0
};
typedef int EPETTYPE;
bool PlayerPetsIsPetOfType(UNIT* hUnit, int nPetId, int nPetType, unsigned char bArg4);   // 0x0000000140D78830
#define UnitGetId(hUnit) UnitGetIdEx(hUnit, __FILE__, __LINE__)

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int sub_0000000140D78980(UNIT* hUnit, int nPetType, unsigned char bAll);   // 0x0000000140D78980
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0
void sub_00000001409147C0(unsigned char, D2StatListStrc*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140BF7DC0(UNIT*, int, int);   // 0x0000000140BF7DC0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
int sub_0000000140BF4DB0(unsigned char, void*, int);   // 0x0000000140BF4DB0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void sub_0000000140E55470(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55470
void sub_0000000140BF4AA0(D2GameStrc*, UNIT*, int, int, int, int, int, const short*, const short*, int);   // 0x0000000140BF4AA0
void* sub_0000000140A8FA20(void*);   // 0x0000000140A8FA20
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int sub_0000000140AE79A0(unsigned char, UNIT*, UNIT*, int);   // 0x0000000140AE79A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140914E60(unsigned char, Object_140914E60*, int, int, unsigned short);   // 0x0000000140914E60
unsigned short sub_0000000140DEAD10(unsigned int);   // 0x0000000140DEAD10
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D771C0(UNIT*, int);   // 0x0000000140D771C0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int sub_0000000140DE4800(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140DE4800

// 0x0000000140DE0D20
int sub_0000000140DE0D20(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    if (UnitGetType(hUnit) != 0)
        return 0;
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 1323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(ptSkill->wAuraState >= UNIT_STATE_NONE && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    if (sub_00000001409F3980(hUnit, 0x20000000))
    {
        if (ptSkill->bPetType > 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion))
        {
            void* hOldList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
            if (hOldList)
            {
                int nPetType = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hOldList, 84, 0);
                if (nPetType > 0 && nPetType < DataTablesGetNumPetTypes(ptGame->gameVersion))
                {
                    const unsigned char bAll = 1;
                    if (sub_0000000140D78980(hUnit, nPetType, bAll))
                    {
                        sub_00000001409160B0_Forward(hUnit, hOldList);
                        sub_00000001409147C0(ptGame->gameVersion, (D2StatListStrc*)hOldList);
                    }
                }
            }
        }
        return 1;
    }
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget || UnitGetType(hTarget) != 1)
        return 0;
    if (UnitIsDead(hTarget))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    const int bRemove = 1;
    sub_0000000140BF7DC0(hUnit, ptSkill->wAuraState, bRemove);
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
    if (!hStatList)
        return 0;
    int nCastId = sub_0000000140BF4DB0(ptGame->gameVersion, hStatList, GetUnitCastId(hUnit));
    StatListSetStat(ptGame->gameVersion, hStatList, 350, nSkillId, 0);
    StatListSetStat(ptGame->gameVersion, hStatList, 351, nSkillLevel, 0);
    StatListSetStat(ptGame->gameVersion, hStatList, 202, nCastId, 0);
    sub_0000000140E55470(hUnit, hStatList, (D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel);
    sub_0000000140BF4AA0(ptGame, hUnit, nSkillId, nSkillLevel, nCastId, 1, ptSkill->wAuraState, ptSkill->awAuraEvent, ptSkill->awAuraEventFunc, 4);
    D2MonAuraTxt* ptAuraTxt = (D2MonAuraTxt*)sub_0000000140A8FA20(hTarget);
    if (ptAuraTxt)
    {
        for (int i = 0; i < 5; ++i)
        {
            int nStat = ptAuraTxt->awStat[i];
            if (nStat < 0 || nStat >= DataTablesGetNumStats(ptGame->gameVersion))
                continue;
            int nValue = sub_0000000140AE79A0(ptGame->gameVersion, hTarget, hUnit, ptAuraTxt->anCalc[i]);
            if (!nValue)
                continue;
            sub_0000000140914E60(ptGame->gameVersion, (Object_140914E60*)hStatList, nStat, nValue, sub_0000000140DEAD10(ptAuraTxt->anParam[i]));
            switch (nStat)
            {
            case 68:
                StatListSetStat(ptGame->gameVersion, hStatList, 69, nValue, 0);
                break;
            }
        }
#line 1425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        UnitUpdateAnimRateAndVel(hUnit, (void*)__FILE__, __LINE__);
    }
    if (ptSkill->bPetType > 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion))
    {
#line 1432 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        D2_ASSERT(PlayerPetsIsPetOfType(hUnit, UnitGetId(hTarget), static_cast<EPETTYPE>(ptSkill->bPetType), true));
#line 1433 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        int nBoundType = sub_0000000140D771C0(hUnit, UnitGetIdEx(hTarget, __FILE__, __LINE__));
        StatListSetStat(ptGame->gameVersion, hStatList, 84, nBoundType, 0);
    }
    int nValue = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[0], nSkillId, nSkillLevel);
    sub_0000000140DE4800(ptGame, hUnit, hTarget, nValue);
    return 1;
}
