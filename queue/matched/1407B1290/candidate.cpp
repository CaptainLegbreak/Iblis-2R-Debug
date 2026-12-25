// ProcessGameSystemsBVT.cpp: finds the test item by its id (unit type 4) and asserts it exists and that
// 0x0000000140A6B450 accepts it for the object at 0x142A98C98.
#include "D2Assert.h"

struct UNIT;
struct D2InventoryStrc;

UNIT* sub_000000014039C750_FindUnit(int nUnitId, int nUnitType);   // 0x000000014039C750
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
int INVENTORYHasItemTest(void* pInventory, void* pItem);   // 0x0000000140A6B450
extern UNIT* item;   // 0x0000000149E8DDE8
extern int g_0000000149E8DDF8;   // 0x0000000149E8DDF8
extern D2InventoryStrc* inventory;   // 0x0000000149E8DE08

// 0x00000001407B1290
void sub_00000001407B1290(void* pTest)
{
    item = sub_000000014039C750_FindUnit(g_0000000149E8DDF8, 4);
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYHasItemTest(inventory, item));
}
