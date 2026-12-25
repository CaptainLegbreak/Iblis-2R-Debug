// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001406A8DA0(int);   // 0x00000001406A8DA0
void sub_00000001406AD3A0(void*, void*, const int&, const int&, const unsigned short&, const unsigned short&, const int&);   // 0x00000001406AD3A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x00000001406A9CF0
bool sub_00000001406A9CF0(void* pArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4B3);
    void* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2);
    for (; pLocal3; pLocal3 = sub_0000000140A72320((UNIT*)pLocal3))
    {
        if (UnitGetMode((UNIT const*)pLocal3) || sub_0000000140A43D20((UNIT*)pLocal3) != 1)
        {
            continue;
        }
        int nLocal4 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4BB);
        if (sub_00000001409F4340(pLocal3))
        {
            nLocal4 = sub_00000001406A8DA0(nLocal4);
#line 1216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
            D2_ASSERT_TEXT(nLocal4 != -1, "itemId != INVALID_UNIT_ID");
        }
        sub_00000001406AD3A0(pArg1, &nLocal4, sub_0000000140A40370((UNIT*)pLocal3), UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4C6), (unsigned short)UnitGetGameX((UNIT*)pLocal3), (unsigned short)UnitGetGameY((UNIT*)pLocal3), 0);
    }
    return true;
}
