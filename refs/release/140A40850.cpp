// Starting point from Iblis-2R, Release 0x14022F030 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct ItemData {
    unsigned char reserved[0x40];
    unsigned short nWord40;    // 0x40
};

struct Unit {
    int type;
    unsigned char reserved[12];
    ItemData* data;
};

// Sets the item's 16-bit value at item data +0x40 (likely the item format/version word).
// 0x0000000140A40850
void sub_0000000140A40850(Unit* item, unsigned short nValue)
{
#line 908 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
#line 915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    D2_ASSERT(item->data);
    item->data->nWord40 = nValue;
}
