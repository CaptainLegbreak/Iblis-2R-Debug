// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_00000001404A04A0(int);   // 0x00000001404A04A0

// 0x00000001404A5120
int sub_00000001404A5120(int nArg1, int nArg2)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (!sub_00000001404A04A0(sub_000000014049F2D0((UNIT*)pLocal1)))
        return 0;
    int nLocal2 = sub_000000014049F3C0((UNIT*)pLocal1);
    int nLocal3 = sub_000000014049F4B0((UNIT*)pLocal1);
    if (nLocal2 == nArg1 && nLocal3 == nArg2)
        return 1;
    return 0;
}
