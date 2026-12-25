// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x0000000140A71480
void* sub_0000000140A71480(void* pArg1)
{
    void* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x14B3));
    for (; pLocal1; pLocal1 = sub_0000000140A72320((UNIT*)pLocal1))
    {
        if (!UnitGetMode((UNIT const*)pLocal1) && !sub_0000000140A43D20((UNIT*)pLocal1) && sub_0000000140A41D30((UNIT*)pLocal1) == 0x20786F62)
        {
            return pLocal1;
        }
    }
    return 0;
}
