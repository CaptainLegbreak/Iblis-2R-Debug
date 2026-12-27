// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140915950;
struct UNIT;
struct Unit;
struct D2SkillsTxt
{
    char _unk0x00[0xA2];
    short wAuraTargetState;                 // 0xA2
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
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140E55470(void*, void*, void*, int, int);   // 0x0000000140E55470
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E59E10
int sub_0000000140E59E10(Game* ptGame, void* pArg2, D2UnitStrc* pArg3, int nArg4, int nArg5, int nArg6)
{
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg5);
    if (!ptSkill)
        return 0;
#line 822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState > DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    int nLocal1 = ptGame->n170 + nArg4;
    D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState(pArg3, ptSkill->wAuraTargetState);
    if (pLocal2)
        return 0;
    int nLocal3 = UnitGetIdEx((UNIT*)pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 835);
    int nLocal4 = UnitGetType((UNIT*)pArg3);
    pLocal2 = (D2StatListStrc*)sub_0000000140914660(2, nLocal1, nLocal4, nLocal3);
    if (!pLocal2)
        return 0;
    sub_0000000140914A40((D2StatListStrc*)pLocal2, ptSkill->wAuraTargetState);
    sub_0000000140915950((Object_140915950*)pLocal2, (void*)SKILLS_RemoveStateAndRefreshPassives);
    sub_0000000140911120(pArg3, pLocal2, 1);
    SKILLS_GetPassiveState(pArg3, ptSkill->wAuraTargetState, 1);
    sub_00000001409164B0(pLocal2, nLocal1);
    EVENT_SetEvent(ptGame, (Unit*)pArg3, 12, nLocal1, 0, 0, 0);
    sub_0000000140E55470(pArg2, pLocal2, ptSkill, nArg5, nArg6);
    return 1;
}
