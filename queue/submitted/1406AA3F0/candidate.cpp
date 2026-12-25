// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Object_1406ADCE0;
struct Object_1409F4B40;
struct UNIT;
struct Object_1406AA3F0;
struct Object_1406AA3F0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[2];
};

void* sub_00000001406ADCE0(Object_1406ADCE0*, void*);   // 0x00000001406ADCE0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A6A180(void*, void*);   // 0x0000000140A6A180
// iblis: differs the object is seen here through a placeholder type of this unit
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x00000001406AA3F0
void sub_00000001406AA3F0(void* pArg1, void* pArg2)
{
    void* hInventory = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x54D);
#line 1358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)hInventory);
    for (; pLocal2; pLocal2 = sub_0000000140A72320((UNIT*)pLocal2))
    {
        if (UnitGetType((UNIT*)pLocal2) != 4)
        {
            continue;
        }
        bool nLocal3 = !UnitGetMode((UNIT const*)pLocal2) && (!sub_0000000140A43D20((UNIT*)pLocal2) || sub_0000000140A43D20((UNIT*)pLocal2) == 3);
        bool nLocal4 = UnitGetMode((UNIT const*)pLocal2) == 2;
        bool nLocal5 = UnitGetMode((UNIT const*)pLocal2) == 1;
        if (nLocal3 | nLocal4 | nLocal5)
        {
            Object_1406AA3F0 tLocal6;
            tLocal6.n00 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x55F);
            sub_0000000140A6A180(&tLocal6.n04, pLocal2);
            sub_00000001406ADCE0((Object_1406ADCE0*)pArg2, &tLocal6);
        }
    }
}
