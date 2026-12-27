// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct Object_1415DAAE0;
struct UNIT;
struct Object_1407508C0;
struct Object_1407508C0
{
    void* p00;                          // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10

// 0x00000001407508C0
void sub_00000001407508C0(Object_1407508C0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_0000000140699470(pLocal1, pArg2);
    if (pLocal2)
    {
        if (INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)UnitGetControl(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 88)))
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal2);
            return;
        }
        sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal2);
    }
}
