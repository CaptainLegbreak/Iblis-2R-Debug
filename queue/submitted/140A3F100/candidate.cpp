// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct ItemData;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ItemData* UnitGetItemData(UNIT*);   // 0x00000001409F4C50
void sub_0000000140A3F1F0(UNIT*);   // 0x0000000140A3F1F0
void sub_0000000140A5F310(void*, void*);   // 0x0000000140A5F310
int sub_0000000140A73FE0(void*, void*, int);   // 0x0000000140A73FE0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A3F100
void sub_0000000140A3F100(UNIT* hItem)
{
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    sub_0000000140A73FE0(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 261);
    sub_0000000140A3F1F0(hItem);
    ItemData* ptItemData = UnitGetItemData(hItem);
#line 266 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    void* pLocal1 = sub_0000000141A00380();
    sub_0000000140A5F310(pLocal1, ptItemData);
}
