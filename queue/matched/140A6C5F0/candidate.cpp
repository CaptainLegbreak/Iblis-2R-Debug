// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct Object_140A75910_1;
struct UNIT;
struct Object_140A6C5F0;
struct Object_140A6C5F0_1;
struct Object_140A6C5F0_2;
struct Object_140A6C5F0
{
    int n00;                            // 0x00
};
struct Object_140A6C5F0_1
{
    void* p00;                          // 0x00
};
struct Object_140A6C5F0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

extern char gtDefaultGrid[];   // 0x00000001499A4C20
// iblis: differs only its bytes are used here
int sub_0000000140A704A0(void*, void*, unsigned char);   // 0x0000000140A704A0
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310
void sub_0000000140A75910(Object_140A75910_1*, UNIT*, int, int, int);   // 0x0000000140A75910

// 0x0000000140A6C5F0
void sub_0000000140A6C5F0(void* pArg1, void* hInventory, Object_140A6C5F0_1* pArg3, int nArg4)
{
#line 2139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return;
    }
    Object_140A6C5F0* pLocal1 = (Object_140A6C5F0*)hInventory;
#line 2149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return;
    }
    if (pArg3->p00)
    {
        return;
    }
#line 2160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(nArg4 >= 0 && nArg4 < 13, "eLocation >= 0 && eLocation < NUM_TOTAL_INVBODYLOCS");
    if (nArg4 < 0 || nArg4 >= 13)
    {
        return;
    }
    Object_140A6C5F0_2* pLocal2 = (Object_140A6C5F0_2*)sInventoryGetGrid((Object_140A74310*)pLocal1, 0, (Object_140A74310_3*)gtDefaultGrid);
    if (!pLocal2)
    {
        return;
    }
    unsigned char nLocal3 = 1;
    int nLocal4 = sub_0000000140A704A0(pArg1, hInventory, 1) == 2;
    if (nArg4 == 4 && nLocal4)
    {
        nArg4 = 5;
        pArg3->p00 = (void*)((long long*)pLocal2->p18)[nArg4];
    }
    else
    {
        if (nArg4 == 5 && nLocal4)
        {
            nArg4 = 4;
            pArg3->p00 = (void*)((long long*)pLocal2->p18)[nArg4];
        }
    }
    if (!pArg3->p00)
    {
        return;
    }
    sub_0000000140A75910((Object_140A75910_1*)pLocal1, (UNIT*)pArg3->p00, 0, nArg4, 0);
}
