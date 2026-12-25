// ProcessGameSystemsBVT.cpp: refreshes the test item (unit type 4) by its id, asserts it is the player's cursor
// item, and sends command 0x18 for it (0x1400EC7D0, last argument 0).
#include "D2Assert.h"

struct UNIT;
struct D2InventoryStrc;

UNIT* sub_000000014039C750_FindUnit(int nUnitId, int nUnitType);   // 0x000000014039C750
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
UNIT* INVENTORYGetHandItem(D2InventoryStrc* pInventory);   // 0x0000000140A6D450
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
int UNITS_GetUnitId(UNIT* pUnit, const char*, int);   // 0x00000001409F3D30
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
void sub_0000000140481FD0(unsigned char nCommand, int nUnitId, int nArg2, int nArg3, int nArg4);   // 0x0000000140481FD0
extern UNIT* item;   // 0x0000000149E8DDE8
extern int g_0000000149E8DDF8;   // 0x0000000149E8DDF8
extern D2InventoryStrc* inventory;   // 0x0000000149E8DE08
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

// 0x00000001407B5AB0
void sub_00000001407B5AB0(void* pTest)
{
    item = sub_000000014039C750_FindUnit(g_0000000149E8DDF8, 4);
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetHandItem(inventory) == item);
    sub_0000000140481FD0(0x18, UNITS_GetUnitId(item, __FILE__, __LINE__), 0, 0, 0);
}
