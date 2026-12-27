// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2StatListStrc;

int sub_0000000140917650(void*, int, void*);   // 0x0000000140917650
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140914B70
int STATLIST_GetBaseStatValue(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, unsigned short nArg4)
{
    if (!pArg2)
        return 0;
    void* pLocal1 = ((void*)DataTablesGetItemStatCost(nArg1, nArg3));
    if (!pLocal1)
        return 0;
    D2StatListStrc* pLocal2 = pArg2;
    int nLocal3 = (nArg3 << 16) + (nArg4 & 0xFFFF);
    return sub_0000000140917650(pLocal2, nLocal3, pLocal1);
}
