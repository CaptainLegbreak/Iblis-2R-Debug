// Source/D2Game/Quests/a1q7.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2Common/CmnRand.h"
#include "D2Game/QuestsPrivate.h"


struct Object_140F1E820;
struct Object_140F1E820_1;


struct Object_140F1E820
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
};
struct Object_140F1E820_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};




void sub_0000000140F1E820(Object_140F1E820* pArg1, Object_140F1E820_1* pArg2);


// 0x0000000140F1E820
void sub_0000000140F1E820(Object_140F1E820* pArg1, Object_140F1E820_1* pArg2)
{
    Object_140F1E820* pLocal1 = pArg1;
    short nLocal2 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q7.cpp", 30);
    if (nLocal2 == 266)
    {
        D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pLocal1->p08, 1);
        if (sub_0000000140D9DFB0((D2GameStrc*)(pArg2->p00), 1, 13) || !pLocal3->bNotIntro)
        {
            int nLocal4 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2->p18)), 3) + 2;
            void* pLocal5 = pArg2->p28;
            QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pLocal5, nLocal2, nLocal4);
            return;
        }
        void* pLocal6 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
        if (!sub_00000001409A5180(pLocal6, 1, 0) && !sub_00000001409A5180(pLocal6, 1, 13) && !sub_00000001409A5180(pLocal6, 1, 1))
        {
            int nLocal7 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2->p18)), 2);
            void* pLocal8 = pArg2->p28;
            QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pLocal8, nLocal2, nLocal7);
            return;
        }
        int nLocal9 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2->p18)), 3) + 2;
        void* pLocal10 = pArg2->p28;
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pLocal10, nLocal2, nLocal9);
    }
}

