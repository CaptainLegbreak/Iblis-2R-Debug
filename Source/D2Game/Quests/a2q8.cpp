// Source/D2Game/Quests/a2q8.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Game/QuestsPrivate.h"


struct Object_140EAE1D0;
struct Object_140EAE1D0_1;


struct Object_140EAE1D0
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
};
struct Object_140EAE1D0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};




void ACT2Q8_Callback00_NpcActivate(Object_140EAE1D0* pArg1, Object_140EAE1D0_1* pArg2);


// 0x0000000140EAE1D0
void ACT2Q8_Callback00_NpcActivate(Object_140EAE1D0* pArg1, Object_140EAE1D0_1* pArg2)
{
    Object_140EAE1D0* pLocal1 = pArg1;
    short nLocal2 = UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q8.cpp"), 79);
    void* pLocal3 = sub_0000000140BC9360((D2GameStrc*)(pLocal1->p08), pArg2->p18);
    if (nLocal2 == 378 && !ACT2Q6_IsJerhynTalkDone(pLocal1->p08) && ((bool(*)(void*))sub_0000000140EA3350)(pLocal1->p08) == true && !sub_00000001409A5180(pLocal3, 14, 1) && !sub_00000001409A5180(pLocal3, 14, 0))
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal2, 0);
}

