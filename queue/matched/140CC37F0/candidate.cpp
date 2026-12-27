// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

int sub_0000000140CC3850(UNIT*, int, int);   // 0x0000000140CC3850

// 0x0000000140CC37F0
int sub_0000000140CC37F0(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetGameY(pArg2);
    int nLocal2 = UnitGetGameX(pArg2);
    return sub_0000000140CC3850(pArg1, nLocal2, nLocal1);
}
