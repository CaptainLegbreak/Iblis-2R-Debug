// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14095E090_1;
struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct UNIT;
struct Object_140A6FCE0;
struct Object_140A6FCE0_1;
struct Object_140A6FCE0_2;
struct Object_140A6FCE0_3;
struct Object_140A6FCE0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140A6FCE0_1
{
    void* p00;                          // 0x00
};
struct Object_140A6FCE0_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140A6FCE0_3
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

extern char gtDefaultGrid[];   // 0x00000001499A4C20
// iblis: differs only its bytes are used here
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* ItemGetInvDataEx(UNIT*, void*, int);   // 0x0000000140A73050
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310

// 0x0000000140A6FCE0
void* sub_0000000140A6FCE0(void* hInventory, unsigned int nArg2, void* pArg3)
{
#line 3765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6FCE0* pLocal2 = (Object_140A6FCE0*)hInventory;
#line 3775 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal2->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal2->n00 != 0x1020304)
    {
        return 0;
    }
#line 3782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal2->p08, "pInventory->hUnit");
    int nLocal4;
    void* ptStats = DataTablesGetItemStatsByCode(UnitGetGameVersion((UNIT const*)pLocal2->p08), nArg2, (Object_14095E090_1*)(&nLocal4));
#line 3784 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(ptStats, "ptStats");
    if (!ptStats)
    {
        return 0;
    }
    Object_140A6FCE0_1* pLocal5 = (Object_140A6FCE0_1*)sInventoryGetGrid((Object_140A74310*)pLocal2, 0, (Object_140A74310_3*)gtDefaultGrid);
    if (!pLocal5)
    {
        return 0;
    }
    void* pLocal1 = pLocal5->p00;
    if (pArg3)
    {
        while (pLocal1)
        {
            if (pLocal1 == pArg3)
            {
                break;
            }
            Object_140A6FCE0_2* pInvData = (Object_140A6FCE0_2*)ItemGetInvDataEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xEDF);
#line 3808 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(pInvData, "pInvData");
            if (!pInvData)
            {
                return 0;
            }
            pLocal1 = pInvData->p28;
        }
    }
    while (pLocal1)
    {
        if (UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xEEC) == nLocal4 && (unsigned int)UnitGetGameX((UNIT*)pLocal1) < 11)
        {
            return pLocal1;
        }
        Object_140A6FCE0_3* pInvData = (Object_140A6FCE0_3*)ItemGetInvDataEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xEF1);
#line 3826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pInvData, "pInvData");
        if (!pInvData)
        {
            return 0;
        }
        pLocal1 = pInvData->p28;
    }
    return 0;
}
