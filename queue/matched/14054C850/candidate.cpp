// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

int sub_000000014049F170(unsigned int, unsigned int);   // 0x000000014049F170

// 0x000000014054C850
int sub_000000014054C850(UNIT* pArg1)
{
    int nLocal1 = UnitGetGameY(pArg1);
    int nLocal2 = UnitGetGameX(pArg1);
    return sub_000000014049F170(nLocal2, nLocal1);
}
