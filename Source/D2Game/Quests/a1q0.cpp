// Source/D2Game/Quests/a1q0.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Game/QuestsPrivate.h"


struct Object_140F148A0;
struct Object_140F148A0_1;


struct Object_140F148A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140F148A0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};




void ACT1Q0_Callback00_NpcActivate(Object_140F148A0* pArg1, Object_140F148A0_1* pArg2);


// 0x0000000140F148A0
void ACT1Q0_Callback00_NpcActivate(Object_140F148A0* pArg1, Object_140F148A0_1* pArg2)
{
    Object_140F148A0* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q0.cpp"), 49);
    if ((short)nLocal2 == 155 && !sub_00000001409A5180(sub_0000000140BC9360((D2GameStrc*)(pLocal1->p08), pArg2->p18), 0, 0))
    {
        if (UnitGetClassEx((UNIT*)(pArg2->p18), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q0.cpp"), 54) == 3)
        {
            QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, 155, 1);
            return;
        }
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, 155, 0);
    }
}

