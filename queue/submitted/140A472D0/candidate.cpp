// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ItemsTxt;
struct D2ItemsTxt
{
    char _unk0x00[0x147];
    unsigned char n147;                     // 0x147
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140A472D0
int sub_0000000140A472D0(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(nArg1, nArg2);
#line 3985 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (!ptItemStats)
        return 0;
    return ptItemStats->n147;
}
