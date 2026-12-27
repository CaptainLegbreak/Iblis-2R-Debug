// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Object_1409F4B40;
struct Object_140A6A180;
struct UNIT;
struct Object_140DB7A60;
struct Object_140DB7A60
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* _unk0x20[1];
};

void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DB7A60
void sub_0000000140DB7A60(void* pArg1, void* pArg2)
{
    void* inv = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x66F);
#line 1648 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    D2_ASSERT_TEXT(inv, "inv");
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)inv);
    Object_140DB7A60 tLocal4;
    for (; pLocal2; pLocal2 = sub_0000000140A72320((UNIT*)pLocal2))
    {
        int nLocal3 = 0;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal4), pLocal2);
        switch (tLocal4.n00)
        {
        case 0:
        {
            nLocal3 = 2;
            break;
        }
        case 1:
        {
            nLocal3 = 8;
            break;
        }
        case 2:
        {
            nLocal3 = 0x400;
        }
        }
        sub_0000000140DD98E0(pArg1, pArg2, pLocal2, 1, nLocal3, tLocal4.n00, tLocal4.n04, tLocal4.n0C, tLocal4.n08);
    }
    void* pLocal5 = INVENTORYGetHandItem((D2InventoryStrc*)inv);
    if (pLocal5)
    {
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal4.n10), pLocal5);
        sub_0000000140DD98E0(pArg1, pArg2, pLocal5, 1, 0x100000, tLocal4.n10, tLocal4.n14, tLocal4.n1C, tLocal4.n18);
    }
}
