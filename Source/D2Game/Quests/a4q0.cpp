// Source/D2Game/Quests/a4q0.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Game/QuestsPrivate.h"
#include "D2Game/Types.h"


struct Object_140F27FB0;


struct Object_140F27FB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};


void sub_0000000140F27FB0(void* pArg1, Object_140F27FB0* pArg2);


// 0x0000000140F27FB0
void sub_0000000140F27FB0(void* pArg1, Object_140F27FB0* pArg2)
{
    void* pLocal1 = pArg1;
    if (UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q0.cpp"), 45) == 367 && !sub_00000001409A5180(sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18), 24, 0))
    {
        short nLocal2 = UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q0.cpp"), 49);
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal2, 0);
    }
}

