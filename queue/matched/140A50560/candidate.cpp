// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;

void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x0000000140A50560
int sub_0000000140A50560(void* pArg1)
{
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1513);
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal2)
    {
        void* pLocal3 = sub_0000000140A72430((UNIT*)pLocal2);
        if (pLocal3)
        {
            return 1;
        }
        pLocal2 = sub_0000000140A72320((UNIT*)pLocal2);
    }
    return 0;
}
