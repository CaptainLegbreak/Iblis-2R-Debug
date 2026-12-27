// An imp takes its place on a tower and acts from there.
#include "D2Assert.h"

struct D2AiControlStrc;
struct D2UnitStrc;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409FBB80(D2UnitStrc*, UNIT*);   // 0x00000001409FBB80
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetRecurringEvent(void*, void*, int, int, int, int);   // 0x0000000140C94570
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0

// 0x0000000140E74210
void sub_0000000140E74210(D2GameStrc* ptGame, UNIT* hImp, UNIT* hTower, int nEvent, int nArg5, int nArg6)
{
#line 346 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
    D2_ASSERT(hImp && hTower);
    if (!hImp || !hTower)
        return;
    if (sub_00000001403A8E10(ptGame->gameVersion, sub_00000001403A8EA0(hImp)) != 492)
        return;
    switch (sub_00000001403A8E10(ptGame->gameVersion, sub_00000001403A8EA0(hTower)))
    {
    case 435:
    case 441:
        break;
    default:
        return;
    }
    SKILLS_GetPassiveState(hImp, 143, 1);
    sub_00000001409FBB80((D2UnitStrc*)hImp, hTower);
    sub_00000001409FBB80((D2UnitStrc*)hTower, hImp);
    EVENT_DeleteEvent(ptGame, hImp, 5, nEvent);
    EVENT_SetRecurringEvent(ptGame, hImp, 5, nEvent, nArg5, nArg6);
    UNITS_SetUnitFlag04(hImp, 0);
    sub_00000001409F47E0(hImp, 0);
    sub_00000001409F4720(hImp, 0);
    sub_0000000140CC00A0(ptGame, hImp, CMNACCESS_GetMonsterUnk30(hImp), 16);
}
