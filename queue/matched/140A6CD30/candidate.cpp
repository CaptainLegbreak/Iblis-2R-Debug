// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A6CA10;
struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct Object_140A75910_1;
struct UNIT;
struct Object_140A6CD30;
struct Object_140A6CD30_1;
struct Object_140A6CD30
{
    int n00;                            // 0x00
};
struct Object_140A6CD30_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

extern char gtDefaultGrid[];   // 0x00000001499A4C20
// iblis: differs only its bytes are used here
bool sub_0000000140A41F50(UNIT*);   // 0x0000000140A41F50
unsigned short sub_0000000140A48A40(void*);   // 0x0000000140A48A40
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310
void sub_0000000140A75910(Object_140A75910_1*, UNIT*, int, int, int);   // 0x0000000140A75910

// 0x0000000140A6CD30
void* INVENTORY_GetCompositItem(void* hInventory, unsigned char nArg2)
{
#line 2327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6CD30* pLocal1 = (Object_140A6CD30*)hInventory;
#line 2337 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
    Object_140A6CD30_1* pLocal2 = (Object_140A6CD30_1*)sInventoryGetGrid((Object_140A74310*)pLocal1, 0, (Object_140A74310_3*)gtDefaultGrid);
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal3 = sub_0000000140A6CA10((Object_140A6CA10*)hInventory);
    int nLocal4 = 0;
    for (; nLocal4 < 11; ++nLocal4)
    {
        void* pLocal5 = (void*)((long long*)pLocal2->p18)[nLocal4];
        if (!pLocal5)
        {
            continue;
        }
        sub_0000000140A75910((Object_140A75910_1*)pLocal1, (UNIT*)pLocal5, 0, nLocal4, 0);
        int nLocal6 = sub_0000000140A48A40(pLocal5);
        if (nLocal6 == 2 || nLocal6 == 3 || nLocal6 == 12)
        {
            if (nArg2 == 6 && pLocal5 != pLocal3)
            {
                return pLocal5;
            }
            else
            {
                if (nArg2 == 5 && pLocal5 == pLocal3)
                {
                    return pLocal5;
                }
            }
        }
        else
        {
            if (sub_0000000140A41F50((UNIT*)pLocal5) == nArg2)
            {
                return pLocal5;
            }
        }
    }
    return 0;
}
