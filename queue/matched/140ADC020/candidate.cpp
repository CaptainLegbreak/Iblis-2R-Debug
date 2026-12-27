// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;


// 0x0000000140ADC020
int sub_0000000140ADC020(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"), 731);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    return MonsterClassTestFlag(nLocal2, nLocal1, 7);
}
