// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit

// 0x0000000140916530
void sub_0000000140916530(unsigned char nArg1, void* hStatsList, int nArg3)
{
#line 3696 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStatsList != nullptr);
    if (hStatsList)
        StatListSetStat(nArg1, hStatsList, 363, nArg3, 0);
}
