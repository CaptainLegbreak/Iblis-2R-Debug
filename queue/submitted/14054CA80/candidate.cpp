// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct Object_140A6D450;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* INVENTORYGetHandItem(Object_140A6D450*);   // 0x0000000140A6D450

namespace InventoryItemManager {
// 0x000000014054CA80
void* GetItemInCursor()
{
    void* pLocal1 = UnitGetControl(sub_0000000140367E00());
    return pLocal1 ? INVENTORYGetHandItem((Object_140A6D450*)UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 186)) : 0;
}
}
