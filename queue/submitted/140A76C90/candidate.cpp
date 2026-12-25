// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409F4B40;
struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct UNIT;
struct Object_140A76C90;
struct Object_140A76C90_1;
struct Object_140A76C90_2;
struct Object_140A76C90_3;
struct Object_140A76C90_4;
struct Object_140A76C90
{
    int n00;                            // 0x00
};
struct Object_140A76C90_1
{
    long long _unk0x00[3];
};
struct Object_140A76C90_2
{
    int n00;                            // 0x00
};
struct Object_140A76C90_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
    void* p18;                          // 0x18
};
struct Object_140A76C90_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
    void* p18;                          // 0x18
};

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140A76C90
int sub_0000000140A76C90(void* hInventory, void* pArg2)
{
#line 5521 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A76C90* pLocal1 = (Object_140A76C90*)hInventory;
#line 5527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
    int nLocal2 = sub_00000001409F8DC0((UNIT*)pArg2, 0, 1);
    Object_140A76C90_1 tLocal3;
    sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pArg2), nLocal2, 0, &tLocal3);
    int nLocal4 = 2;
    Object_140A76C90_4* pLocal5 = (Object_140A76C90_4*)sInventoryGetGrid((Object_140A74310*)pLocal1, (Object_140A74310_1*)(long long)nLocal4, (Object_140A74310_3*)(&tLocal3));
    if (!pLocal5)
    {
        return 0;
    }
    Object_140A76C90_2* pSrcInventory = (Object_140A76C90_2*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x15A9);
#line 5546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pSrcInventory, "pSrcInventory");
    if (!pSrcInventory)
    {
        return 0;
    }
#line 5551 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pSrcInventory->n00 == 0x1020304, "pSrcInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pSrcInventory->n00 != 0x1020304)
    {
        return 0;
    }
    Object_140A76C90_3* pSrcPage = (Object_140A76C90_3*)sInventoryGetGrid((Object_140A74310*)pSrcInventory, (Object_140A74310_1*)(long long)nLocal4, (Object_140A74310_3*)(&tLocal3));
#line 5558 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pSrcPage, "pSrcPage");
    if (!pSrcPage)
    {
        return 0;
    }
#line 5564 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pSrcPage->n10 > 0 && pSrcPage->n11 > 0, "pSrcPage->bWidth > 0 && pSrcPage->bHeight > 0");
#line 5565 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pSrcPage->n10 == pLocal5->n10 && pSrcPage->n11 == pLocal5->n11, "pSrcPage->bWidth == pPage->bWidth && pSrcPage->bHeight == pPage->bHeight");
    if (pSrcPage->n10 <= 0 || pSrcPage->n11 <= 0 || pSrcPage->n10 != pLocal5->n10 || pSrcPage->n11 != pLocal5->n11)
    {
        return 0;
    }
#line 5570 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pSrcPage->p18 && pLocal5->p18, "pSrcPage->pGrid && pPage->pGrid");
    if (!pSrcPage->p18 || !pLocal5->p18)
    {
        return 0;
    }
    memcpy(pLocal5->p18, pSrcPage->p18, (long long)(pSrcPage->n10 * pSrcPage->n11) << 3);
    return 1;
}
