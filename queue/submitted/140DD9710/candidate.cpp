// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;

void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void UNITS_RefreshInventory(void*, int);   // 0x00000001409F8860

// 0x0000000140DD9710
void sub_0000000140DD9710(void* pArg1, void* pArg2)
{
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Inventory\\InvMode.cpp", 366);
    if (pLocal1)
    {
        UNITS_RefreshInventory(pArg2, 0);
    }
}
