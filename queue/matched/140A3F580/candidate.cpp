// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct ItemData;
struct Object_140A3EBC0;
struct UNIT;
struct ItemData
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ItemData* UnitGetItemData(UNIT*);   // 0x00000001409F4C50
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0

// 0x0000000140A3F580
void sub_0000000140A3F580(UNIT* hItem)
{
#line 401 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = UnitGetItemData(hItem);
#line 408 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    sub_0000000140A3EBC0((Object_140A3EBC0*)(&ptItemData->n08));
}
