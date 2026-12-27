// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct UNIT;
struct Object_140A6FF90;
struct Object_140A6FF90_1;
struct Object_140A6FF90_2;
struct Object_140A6FF90
{
    int n00;                            // 0x00
};
struct Object_140A6FF90_1
{
    void* p00;                          // 0x00
};
struct Object_140A6FF90_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

extern char gtDefaultGrid[];   // 0x00000001499A4C20
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
void* ItemGetInvDataEx(UNIT*, void*, int);   // 0x0000000140A73050
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310

// 0x0000000140A6FF90
int INVENTORY_GetSetItemEquipCountByFileIndex(void* hInventory, int nArg2)
{
#line 3845 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6FF90* pLocal2 = (Object_140A6FF90*)hInventory;
#line 3855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal2->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal2->n00 != 0x1020304)
    {
        return 0;
    }
    Object_140A6FF90_1* pLocal3 = (Object_140A6FF90_1*)sInventoryGetGrid((Object_140A74310*)pLocal2, 0, (Object_140A74310_3*)gtDefaultGrid);
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal1 = 0;
    void* pLocal4 = pLocal3->p00;
    while (pLocal4)
    {
        if (sub_0000000140A3F7E0((UNIT*)pLocal4) == 5 && sub_0000000140A40920((UNIT*)pLocal4) == nArg2 && (unsigned int)UnitGetGameX((UNIT*)pLocal4) < 11)
        {
            ++nLocal1;
        }
        Object_140A6FF90_2* pInvData = (Object_140A6FF90_2*)ItemGetInvDataEx((UNIT*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xF25);
#line 3878 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pInvData, "pInvData");
        if (!pInvData)
        {
            return nLocal1;
        }
        pLocal4 = pInvData->p28;
    }
    return nLocal1;
}
