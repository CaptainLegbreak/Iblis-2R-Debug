// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ItemsTxt;
struct D2ItemsTxt
{
    char _unk0x00[0x125];
    unsigned char n125;                     // 0x125
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020

// 0x0000000140A75F90
void sub_0000000140A75F90(unsigned char nArg1, int nArg2, unsigned char* pArg3)
{
    D2ItemsTxt* ptStats = DATATBLS_GetItemsTxtRecord(nArg1, nArg2);
#line 4381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(ptStats);
    unsigned char* pLocal1 = &ptStats->n125;
    unsigned char* pLocal2 = pArg3;
    for (int nLocal3 = 0; nLocal3 < 6; ++nLocal3)
    {
        pLocal2[nLocal3] = pLocal1[nLocal3];
    }
}
