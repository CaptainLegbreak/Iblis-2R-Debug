// ProcessGameSystemsBVT.cpp: finds item class 306 around the test player (kept at 0x142A98C78) and asserts it
// exists, is not the cursor item and is not accepted by 0x140388E30 for the player's inventory.
#include "D2Assert.h"

struct UNIT;
struct ROOM;
struct D2InventoryStrc;

ROOM* UnitGetRoom(UNIT* pUnit);   // 0x00000001409F7870
UNIT* UNITFINDS_FindUnitInNeighboredRooms(ROOM* hRoom, int nUnitType, int nClassId);   // 0x0000000140AE5EE0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
UNIT* INVENTORYGetHandItem(void* pInventory);   // 0x0000000140A6D450
int INVENTORYHasItemTest(void* pInventory, void* pItem);   // 0x0000000140A6B450
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
extern UNIT* g_0000000149E8DDE0;   // 0x0000000149E8DDE0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
extern UNIT* item;   // 0x0000000149E8DDE8
extern D2InventoryStrc* inventory;   // 0x0000000149E8DE08

// 0x00000001407B0C20
void sub_00000001407B0C20(void* pTest)
{
    item = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(g_0000000149E8DDE0), 4, 306);
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetHandItem(inventory) != item);
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(!INVENTORYHasItemTest(inventory, item));
}
