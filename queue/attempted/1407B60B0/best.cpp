// ProcessGameSystemsBVT.cpp: refreshes the test item (unit type 4) by its id, asserts it is the player's cursor
// item, and sends command 0x18 for it (0x1400EC7D0, last argument 0).
#include "D2Assert.h"

struct D2UnitStrc;
struct D2InventoryStrc;

D2UnitStrc* sub_000000014039C750_FindUnit(int nUnitId, int nUnitType);   // 0x000000014039C750
D2UnitStrc* INVENTORY_GetCursorItem(const D2InventoryStrc* pInventory);   // 0x0000000140A6D450
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char*, int);   // 0x00000001409F3D30
void sub_0000000140481FD0(unsigned char nCommand, int nUnitId, int nArg2, int nArg3, int nArg4);   // 0x0000000140481FD0
extern D2UnitStrc* g_0000000149E8DDE8;   // 0x0000000149E8DDE8
extern int g_0000000149E8DDF8;   // 0x0000000149E8DDF8
extern D2InventoryStrc* g_0000000149E8DE08;   // 0x0000000149E8DE08

// 0x00000001407B60B0
void sub_00000001407B60B0(void* pTest)
{
    g_0000000149E8DDE8 = sub_000000014039C750_FindUnit(g_0000000149E8DDF8, 4);
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetHandItem(inventory) == item);
    sub_0000000140481FD0(0x18, UNITS_GetUnitId(g_0000000149E8DDE8, __FILE__, __LINE__), 0, 0, 0);
}
