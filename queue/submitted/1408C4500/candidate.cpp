// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14088DBF0;
struct Object_1409F4B40;
struct Object_1408C4500;
struct Object_1408C4500
{
    char _unk0x00[0x5D8];
    int n5D8;                           // 0x5D8
};

void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x00000001408C4500
void* sub_00000001408C4500(Object_1408C4500* pArg1, void* pArg2)
{
    void* pLocal2 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    void* pLocal1;
    if (pLocal2)
    {
        int nLocal3 = pArg1->n5D8;
        void* pLocal4 = UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 176);
        pLocal1 = sub_0000000140A6C8B0(pLocal4, nLocal3);
    }
    else
    {
        pLocal1 = 0;
    }
    return pLocal1;
}
