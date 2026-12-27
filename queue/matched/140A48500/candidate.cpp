// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2UniqueItemsTxt;
struct D2UniqueItemsTxt
{
    char _unk0x00[0x30];
    int nCarryOne;                      // 0x30
};

// 0x0000000140A48500
bool sub_0000000140A48500(D2UniqueItemsTxt* hItem, D2UniqueItemsTxt* hOtherItem)
{
    if (!hItem || !hOtherItem)
    {
#line 4495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT(hItem && hOtherItem);
        return false;
    }
    if (hItem->nCarryOne <= 0 || hOtherItem->nCarryOne <= 0)
        return false;
    return hItem->nCarryOne == hOtherItem->nCarryOne;
}
