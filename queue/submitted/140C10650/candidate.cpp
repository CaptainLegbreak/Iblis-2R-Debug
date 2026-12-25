// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;

void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_0000000140C10590(D2InventoryStrc*, UNIT*);   // 0x0000000140C10590

// 0x0000000140C10650
void ITEMS_PlayerIterateCallback_RemoveItem(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xBFA);
    sub_0000000140C10590((D2InventoryStrc*)pLocal2, (UNIT*)pLocal1);
}
