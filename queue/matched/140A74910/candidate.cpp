// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct UNIT;
struct Object_140A73880;
struct Object_140A73930;
struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct Object_140A747A0_1;
struct Object_140A74910;
struct Object_140A74910_1;
struct Object_140A74910_2;
struct Object_140A74910
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x3C];
    int n4C;                            // 0x4C
};
struct Object_140A74910_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x16];
};
struct Object_140A74910_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
};

extern char gtDefaultGrid[];   // 0x00000001499A4C20
// iblis: differs only its bytes are used here
extern char g_00000001499A4C38[];   // 0x00000001499A4C38
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F6C50(UNIT*, int);   // 0x00000001409F6C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6DB0(UNIT*, int);   // 0x00000001409F6DB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A40C90(UNIT*, int);   // 0x0000000140A40C90
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
void* ItemGetInvDataEx(UNIT*, void*, int);   // 0x0000000140A73050
int sub_0000000140A73880(Object_140A73880*, int, int, unsigned char, unsigned char);   // 0x0000000140A73880
void sub_0000000140A73930(Object_140A73930*, int, int, unsigned char, unsigned char, void*);   // 0x0000000140A73930
int sub_0000000140A73FE0(UNIT*, void*, int);   // 0x0000000140A73FE0
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310
void sub_0000000140A74600(D2InventoryStrc*, void*);   // 0x0000000140A74600
void sub_0000000140A747A0(void*, Object_140A747A0_1*, void*);   // 0x0000000140A747A0
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20

// 0x0000000140A74910
int sub_0000000140A74910(void* hInventory, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
#line 801 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A74910* pLocal1 = (Object_140A74910*)hInventory;
#line 807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
    Object_140A74910_2* pInvData = (Object_140A74910_2*)ItemGetInvDataEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 813);
#line 814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pInvData, "pInvData");
    if (!pInvData)
    {
        return 0;
    }
    unsigned char nLocal3;
    unsigned char nLocal4;
    sub_0000000140A42040(pArg2, &nLocal3, &nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 821);
#line 822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(nLocal3 > 0 && nLocal4 > 0, "bWidth > 0 && bHeight > 0");
    if (nLocal3 <= 0 || nLocal4 <= 0)
    {
        return 0;
    }
    void* pLocal5 = 0;
    if (nArg5 >= 2)
    {
        Object_140A74910_1 tLocal6;
        sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pArg2), nArg6, 0, &tLocal6);
#line 833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 + nLocal3 <= tLocal6.n00, "x >= 0 && x + bWidth <= tInvStats.bGridX");
#line 834 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(nArg4 >= 0 && nArg4 + nLocal4 <= tLocal6.n01, "y >= 0 && y + bHeight <= tInvStats.bGridY");
        if (nArg3 < 0 || nArg3 + nLocal3 > tLocal6.n00 || nArg4 < 0 || nArg4 + nLocal4 > tLocal6.n01)
        {
            return 0;
        }
        pLocal5 = sInventoryGetGrid((Object_140A74310*)pLocal1, (Object_140A74310_1*)(long long)nArg5, (Object_140A74310_3*)(&tLocal6));
    }
    else
    {
        nLocal3 = 1;
        nLocal4 = 1;
        switch (nArg5)
        {
        case 0:
        {
            pLocal5 = sInventoryGetGrid((Object_140A74310*)pLocal1, (Object_140A74310_1*)(long long)nArg5, (Object_140A74310_3*)gtDefaultGrid);
            break;
        }
        case 1:
        {
            pLocal5 = sInventoryGetGrid((Object_140A74310*)pLocal1, (Object_140A74310_1*)(long long)nArg5, (Object_140A74310_3*)g_00000001499A4C38);
        }
        }
    }
    if (!pLocal5)
    {
        return 0;
    }
    if (!sub_0000000140A73880((Object_140A73880*)pLocal5, nArg3, nArg4, nLocal3, nLocal4))
    {
        return 0;
    }
    sub_0000000140A73FE0((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 866);
    sub_0000000140A74600((D2InventoryStrc*)pLocal1, pArg2);
    sub_0000000140A747A0(pLocal1, (Object_140A747A0_1*)pLocal5, pArg2);
    sub_0000000140A73930((Object_140A73930*)pLocal5, nArg3, nArg4, nLocal3, nLocal4, pArg2);
    pInvData->n18 = (unsigned char)(nArg5 + 1);
    ++pLocal1->n4C;
    sub_00000001409F6C50((UNIT*)pArg2, nArg3);
    sub_00000001409F6DB0((UNIT*)pArg2, nArg4);
    if (pLocal1->p08 && !UnitGetType((UNIT*)pLocal1->p08))
    {
        sub_0000000140A40C90((UNIT*)pArg2, UnitGetIdEx((UNIT*)pLocal1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 879));
    }
    else
    {
        sub_0000000140A40C90((UNIT*)pArg2, -1);
    }
    if (nArg5 >= 2)
    {
        sub_0000000140A43DE0((UNIT*)pArg2, (unsigned char)(nArg5 - 2));
    }
    switch (nArg5)
    {
    case 0:
        if (nArg3 < 11)
        {
            pInvData->n19 = 3;
        }
        else
        {
            pInvData->n19 = 4;
        }
        break;
    case 1:
        pInvData->n19 = 2;
        break;
    default:
        pInvData->n19 = 1;
    }
    return 1;
}
