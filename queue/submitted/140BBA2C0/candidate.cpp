// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;

void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140BBA190(UNIT*, D2InventoryStrc*, UNIT*);   // 0x0000000140BBA190

// 0x0000000140BBA2C0
int sub_0000000140BBA2C0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x7B5);
    return sub_0000000140BBA190((UNIT*)pArg2, (D2InventoryStrc*)pLocal2, (UNIT*)pLocal1);
}
