// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2R/ItemData.h"

enum
{
    UNIT_ITEM = 4,
};
struct D2SeedStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ItemData* UnitGetItemData(UNIT*);   // 0x00000001409F4C50

// 0x0000000140A3F4C0
D2SeedStrc* ITEMS_GetItemSeed(UNIT* hItem)
{
#line 376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return nullptr;
    ItemData* ptItemData = UnitGetItemData(hItem);
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return nullptr;
    return (D2SeedStrc*)(&ptItemData->tSeed);
}
