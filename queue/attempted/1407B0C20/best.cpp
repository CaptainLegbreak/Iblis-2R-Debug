// ProcessGameSystemsBVT.cpp: finds item class 306 around the test player (kept at 0x142A98C78) and asserts it
// exists, is not the cursor item and is not accepted by 0x140388E30 for the player's inventory.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2ActiveRoomStrc;
struct D2InventoryStrc;

D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
D2UnitStrc* UNITFINDS_FindUnitInNeighboredRooms(D2ActiveRoomStrc* hRoom, int nUnitType, int nClassId);   // 0x0000000140AE5EE0
D2UnitStrc* INVENTORY_GetCursorItem(const D2InventoryStrc* pInventory);   // 0x0000000140A6D450
int sub_0000000140A6B450(D2InventoryStrc* pInventory, D2UnitStrc* pItem);   // 0x0000000140A6B450
extern D2UnitStrc* g_0000000149E8DDE0;   // 0x0000000149E8DDE0
extern D2UnitStrc* g_0000000149E8DDE8;   // 0x0000000149E8DDE8
extern D2InventoryStrc* g_0000000149E8DE08;   // 0x0000000149E8DE08

// 0x00000001407B0C20
void sub_00000001407B0C20(void* pTest)
{
    g_0000000149E8DDE8 = UNITFINDS_FindUnitInNeighboredRooms(UNITS_GetRoom(g_0000000149E8DDE0), 4, 306);
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetHandItem(inventory) != item);
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(!INVENTORYHasItemTest(inventory, item));
}
