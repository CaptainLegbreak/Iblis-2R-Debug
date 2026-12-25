// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A48500;
struct Object_140A48500_1;
struct Object_140A48500_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_140A48500
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

// 0x0000000140A48500
bool sub_0000000140A48500(Object_140A48500* hItem, Object_140A48500_1* hOtherItem)
{
    if (!hItem || !hOtherItem)
    {
#line 4495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT(hItem && hOtherItem);
        return false;
    }
    if (hItem->n30 <= 0 || hOtherItem->n30 <= 0)
        return false;
    return hItem->n30 == hOtherItem->n30;
}
