// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409F4B40;
struct Object_140A74310;
struct UNIT;

void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_0000000140A77040(UNIT*, void*, Object_140A74310*);   // 0x0000000140A77040

// 0x0000000140A772D0
int sub_0000000140A772D0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1610));
    while (pLocal1)
    {
        void* pLocal2 = sub_0000000140A72430((UNIT*)pLocal1);
        void* pLocal3 = sub_0000000140A72320((UNIT*)pLocal1);
        if (sub_0000000140A43D20((UNIT*)pLocal2) == 2 && !sub_0000000140A77040((UNIT*)pArg2, pLocal2, (Object_140A74310*)pArg3))
        {
            return 0;
        }
        pLocal1 = pLocal3;
    }
    return 1;
}
