// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;

void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
unsigned char sub_0000000140A47FA0(UNIT*);   // 0x0000000140A47FA0
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x0000000140A48060
bool sub_0000000140A48060(void* pArg1)
{
    if (!pArg1 || !sub_0000000140A47350((UNIT*)pArg1))
    {
        return false;
    }
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x10CF);
    if (!pLocal1)
    {
        return false;
    }
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    for (; pLocal2; pLocal2 = sub_0000000140A72320((UNIT*)pLocal2))
    {
        if (sub_0000000140A47FA0((UNIT*)pLocal2))
        {
            return true;
        }
    }
    return false;
}
