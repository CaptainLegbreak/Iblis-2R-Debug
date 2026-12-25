// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    BBE_END = 0,
    BBE_LAST = 23,
};

extern unsigned char g_000000014601AA70[];   // 0x000000014601AA70

// 0x0000000141A03180
int sub_0000000141A03180(unsigned char bOp1, unsigned char nArg2)
{
#line 757 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
    D2_ASSERT(bOp1 >= BBE_END && bOp1 < BBE_LAST);
    if (bOp1 == 1 || nArg2 == 1)
        return 0;
    if (bOp1 < 0 || bOp1 >= 23)
        return 0;
    return g_000000014601AA70[(unsigned long long)(unsigned int)bOp1] >= nArg2 ? 1 : 0;
}
