// An imp leaves the tower it stood on; a weak one dies.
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
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0

// 0x0000000140E743D0
void sub_0000000140E743D0(D2GameStrc* ptGame, UNIT* hImp, UNIT* hTower, int nEvent)
{
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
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
    SKILLS_GetPassiveState(hImp, 143, 0);
    sub_00000001409FBB80((D2UnitStrc*)hImp, nullptr);
    sub_00000001409FBB80((D2UnitStrc*)hTower, nullptr);
    if (sub_00000001409F8B50(hImp) < 10)
    {
        sub_0000000140C1F650(ptGame, hImp, nullptr, 1);
        return;
    }
    UNITS_SetUnitFlag04(hImp, 1);
    sub_00000001409F47E0(hImp, 1);
    sub_00000001409F4720(hImp, 1);
    EVENT_DeleteEvent(ptGame, hImp, 5, nEvent);
    sub_0000000140CC00A0(ptGame, hImp, CMNACCESS_GetMonsterUnk30(hImp), 0);
}
