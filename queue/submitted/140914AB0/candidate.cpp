// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct ItemStatCostTxt;

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
// iblis: differs its verified types are not declared in this unit
int sub_00000001409176F0(D2StatListExStrc*, int, ItemStatCostTxt*);   // 0x00000001409176F0

// 0x0000000140914AB0
int sub_0000000140914AB0(unsigned char nArg1, D2StatListExStrc* pArg2, int nArg3, unsigned short nArg4)
{
    if (!pArg2)
        return 0;
    ItemStatCostTxt* ptData = (ItemStatCostTxt*)DataTablesGetItemStatCost(nArg1, nArg3);
#line 2069 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return 0;
    D2StatListExStrc* pLocal1 = pArg2;
    int nLocal2 = (nArg3 << 16) + (nArg4 & 0xFFFF);
    return sub_00000001409176F0(pLocal1, nLocal2, ptData);
}
