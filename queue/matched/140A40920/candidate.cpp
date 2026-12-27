// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2R/ItemData.h"

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ItemData* UnitGetItemData(UNIT*);   // 0x00000001409F4C50

// 0x0000000140A40920
int sub_0000000140A40920(UNIT* hItem)
{
#line 4807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 4808 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    ItemData* ptItemData = UnitGetItemData(hItem);
#line 4810 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    return ptItemData->n3C;
}
