// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct ItemData;
struct UNIT;
struct ItemData
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ItemData* UnitGetItemData(UNIT*);   // 0x00000001409F4C50

// 0x0000000140A3F710
void sub_0000000140A3F710(UNIT* hItem, unsigned int nArg2)
{
#line 442 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    ItemData* ptItemData = UnitGetItemData(hItem);
#line 446 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    ptItemData->n18 = nArg2;
}
