// Source/D2Game/Quests/a4q4.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Game/QuestsPrivate.h"


struct Object_140F2CA10;
struct Object_140F2CA10_1;


struct Object_140F2CA10
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
};
struct Object_140F2CA10_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};




void sub_0000000140F2CA10(Object_140F2CA10* pArg1, Object_140F2CA10_1* pArg2);


// 0x0000000140F2CA10
void sub_0000000140F2CA10(Object_140F2CA10* pArg1, Object_140F2CA10_1* pArg2)
{
    Object_140F2CA10* pLocal1 = pArg1;
    short nLocal2 = UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q4.cpp"), 27);
    if (nLocal2 == 408)
    {
        void* pLocal3 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
        if (!sub_00000001409A5180(pLocal3, 27, 0) && !sub_00000001409A5180(pLocal3, 27, 1) && !sub_00000001409A5180(pLocal3, 27, 13))
        {
            QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal2, 0);
            return;
        }
        if (!sub_0000000140F27CA0(pLocal1->p08))
            QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal2, 1);
    }
}

