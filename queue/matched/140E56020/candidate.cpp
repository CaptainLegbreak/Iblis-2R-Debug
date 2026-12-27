// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct UNIT;
struct Object_140915950;
struct D2SkillStrc;
struct Unit;
struct D2SkillsTxt
{
    char _unk0x00[0x80];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1C];
    short wAuraState;                       // 0xA0
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs this caller does not show the class behind the pointer
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D5E00(D2SkillStrc*, int);   // 0x00000001409D5E00
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E61C0(unsigned char, int);   // 0x00000001409E61C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BEEFC0(Game*, UNIT*, int, int);   // 0x0000000140BEEFC0
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140E55470(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55470
void sub_0000000140E597B0(unsigned char, void*, int, void*);   // 0x0000000140E597B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E59860(void*, int);   // 0x0000000140E59860

// 0x0000000140E56020
int sub_0000000140E56020(Game* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!ptSkill)
        return 0;
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    unsigned char nLocal1 = StatsGetState_1409D1C80(pArg2, ptSkill->wAuraState) ? true : false;
    if (sub_0000000140E59860(pArg2, ptSkill->wAuraState) && (nLocal1 || sub_00000001409E61C0(ptGame->gameVersion, nArg3) != 1))
    {
        sub_0000000140BEEFC0(ptGame, (UNIT*)pArg2, nArg3, nArg4);
        return 0;
    }
    int nLocal2 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)pArg2, ptSkill->dwAuraLenCalc, nArg3, nArg4);
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, ptSkill->wAuraState);
    if (pLocal3)
        return 0;
    if (nLocal2 > 0)
    {
        int nLocal4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 361);
        int nLocal5 = UnitGetType(pArg2);
        int nLocal6 = ptGame->n170 + nLocal2;
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(2, nLocal6, nLocal5, nLocal4);
    }
    else
    {
        int nLocal7 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 365);
        int nLocal8 = UnitGetType(pArg2);
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(8, 0, nLocal8, nLocal7);
    }
    if (!pLocal3)
        return 0;
    sub_0000000140914A40((D2StatListStrc*)pLocal3, ptSkill->wAuraState);
    sub_0000000140915950((Object_140915950*)pLocal3, (void*)sub_0000000140E597B0);
    sub_0000000140911120(pArg2, pLocal3, 1);
    SKILLS_GetPassiveState(pArg2, ptSkill->wAuraState, 1);
    if (nLocal2 > 0)
        EVENT_SetEvent(ptGame, (Unit*)pArg2, 12, ptGame->n170 + nLocal2, 0, 0, 0);
    sub_0000000140E55470(pArg2, pLocal3, ptSkill, nArg3, nArg4);
    StatListSetStat(ptGame->gameVersion, pLocal3, 350, nArg3, 0);
    StatListSetStat(ptGame->gameVersion, pLocal3, 351, nArg4, 0);
    D2SkillStrc* pLocal9 = (D2SkillStrc*)sub_00000001409D4A80(pArg2, nArg3, 0);
    if (pLocal9)
        sub_00000001409D5E00(pLocal9, 10);
    return 1;
}
