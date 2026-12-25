// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;

void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x0000000140A506E0
int sub_0000000140A506E0(void* pArg1)
{
    int nLocal1 = 0;
    if (!sub_0000000140A47350((UNIT*)pArg1))
    {
        return nLocal1;
    }
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1799);
    if (!pLocal2)
    {
        return nLocal1;
    }
    void* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2);
    if (!pLocal3)
    {
        return nLocal1;
    }
    while (pLocal3)
    {
        ++nLocal1;
        pLocal3 = sub_0000000140A72320((UNIT*)pLocal3);
    }
    return nLocal1;
}
