// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ItemsTxt;
struct D2ItemsTxt
{
    char _unk0x00[0xEC];
    int nEC;                                // 0xEC
};

void* DataTables_GetItemsTxt(unsigned char, unsigned int);   // 0x000000014095E020
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140A46A20
int sub_0000000140A46A20(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, nArg2);
#line 3846 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->nEC;
}
