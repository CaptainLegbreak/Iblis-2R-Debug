// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ItemTypesTxt;
struct D2ItemTypesTxt
{
    char _unk0x00[0xE4];
    unsigned char anE4[1];                  // 0xE4
};

D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160

// 0x0000000140A465C0
bool sub_0000000140A465C0(unsigned char nArg1, short nArg2, unsigned char nArg3)
{
    D2ItemTypesTxt* itemTypeData = DATATBLS_GetItemTypesTxtRecord(nArg1, nArg2);
#line 1664 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(itemTypeData);
    if (!itemTypeData)
        return false;
    for (int nLocal1 = 0; nLocal1 < 2; ++nLocal1)
    {
        if (itemTypeData->anE4[nLocal1] == nArg3)
            return true;
    }
    return false;
}
