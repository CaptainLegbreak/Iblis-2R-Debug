// Source/D2Game/Quests/a2intro.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Game/QuestsPrivate.h"
#include "D2Game/Types.h"


struct Object_140EA40B0;


struct Object_140EA40B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};


void sub_0000000140EA40B0(void* pArg1, Object_140EA40B0* pArg2);


// 0x0000000140EA40B0
void sub_0000000140EA40B0(void* pArg1, Object_140EA40B0* pArg2)
{
    void* pLocal1 = pArg1;
    short nLocal2 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2intro.cpp", 122);
    int nLocal3 = UnitGetClassEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2intro.cpp", 123);
    int nLocal4 = 8;
    switch (nLocal2)
    {
    case 199:
        nLocal4 = 2;
        break;
    case 200:
        nLocal4 = 4;
        break;
    case 210:
        nLocal4 = 0;
        break;
    case 178:
        nLocal4 = 3;
        break;
    case 177:
        nLocal4 = 1;
        break;
    case 175:
    case 198:
    case 202:
        break;
    default:
        return;
    }
    if (!sub_0000000140E08BE0(pArg2->p18, pArg2->p00, nLocal2))
    {
        if (nLocal3 == nLocal4)
        {
            QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal2, 1);
            return;
        }
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal2, 0);
    }
}

