// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ItemsTxt;
struct Object_140A48A90;
struct Object_140A48A90
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    char _unk0x06[0x2];
};
struct D2ItemsTxt
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
};

extern Object_140A48A90 g_00000001499A3F10[];   // 0x00000001499A3F10
extern unsigned int g_00000001499A3F5C;   // 0x00000001499A3F5C
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020

// 0x0000000140A48A90
unsigned short sub_0000000140A48A90(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(nArg1, nArg2);
#line 5015 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    for (unsigned int nLocal1 = 0; nLocal1 < g_00000001499A3F5C; ++nLocal1)
    {
        if (ptItemStats->nC8 == g_00000001499A3F10[(unsigned long long)nLocal1].n00)
            return g_00000001499A3F10[(unsigned long long)nLocal1].n04;
    }
    return 0;
}
