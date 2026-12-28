// Source/D2Game/Quests/a3q7.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2Game/QuestsPrivate.h"


struct Object_140F31610_1;
struct Quest;


struct Object_140F31610_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
    int n10;                            // 0x10
};






// 0x0000000140F31610
void sub_0000000140F31610(void* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 28);
    if (pLocal1)
    {
        Object_140F31610_1* pLocal2 = (Object_140F31610_1*)(&pLocal1->tState);
        if (!pLocal2->n0C && !pLocal2->n0D)
        {
            pLocal2->n0D = 1;
            pLocal2->n10 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q7.cpp", 240);
            QUESTS_CreateTimer((Quest*)pLocal1, (void*)((void(*)(void*, void*))sub_0000000140F3EC10), 2);
        }
    }
}

