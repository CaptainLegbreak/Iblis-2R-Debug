// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

int sub_00000001403A2C90(void*, void*);   // 0x00000001403A2C90
bool sub_00000001409F6620(void*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001403A2CC0
int sub_00000001403A2CC0(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return 0;
    if (!sub_00000001403A2C90(pArg1, pArg2))
        return 0;
    if (!sub_00000001409F6620(pArg2, 1, 1, 1, 1))
        return 0;
    if (UnitGetType(pArg2) != 1)
        return 0;
    int nLocal1 = sub_00000001403A8EA0(pArg2);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_00000001403A8E10(nLocal2, (int)nLocal1) == 78)
        return 0;
    return 1;
}
