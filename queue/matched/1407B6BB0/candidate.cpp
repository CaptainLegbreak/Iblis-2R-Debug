// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    INVBODYLOC_RARM = 4,
};
struct D2InventoryStrc;
struct UNIT;

extern UNIT* item;   // 0x0000000149E8DDE8
extern int g_0000000149E8DDF8;   // 0x0000000149E8DDF8
extern D2InventoryStrc* inventory;   // 0x0000000149E8DE08
void* sub_000000014039C750(int, int);   // 0x000000014039C750
int INVENTORYHasItemTest(void*, void*);   // 0x0000000140A6B450
int INVENTORYGetItemBodyLocation(void*, void*);   // 0x0000000140A6CF00
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450

// 0x00000001407B6BB0
void sub_00000001407B6BB0(void* pArg1)
{
    item = (UNIT*)sub_000000014039C750(g_0000000149E8DDF8, 4);
#line 516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
#line 517 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetHandItem(inventory) != item);
#line 518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYHasItemTest(inventory, item));
#line 519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetItemBodyLocation(inventory, item) == INVBODYLOC_RARM);
}
