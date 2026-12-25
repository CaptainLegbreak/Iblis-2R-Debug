// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409F6C50;
struct Object_1409F6DB0;
struct Object_140A6D250;
struct Object_140A6D250
{
    int n00;                                // 0x00
    char _unk0x04[0x3C];
    Object_1409F6C50* p40;                  // 0x40
};

void sub_00000001409F6C50(Object_1409F6C50*, int);   // 0x00000001409F6C50
void sub_00000001409F6DB0(Object_1409F6DB0*, int);   // 0x00000001409F6DB0
void* ItemGetInvDataEx(void*, void*, int);   // 0x0000000140A73050
int sub_0000000140A73FE0(void*, void*, int);   // 0x0000000140A73FE0

// 0x0000000140A6D250
void sub_0000000140A6D250(Object_140A6D250* pArg1, Object_1409F6C50* pArg2)
{
#line 2492 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg1, "hInventory");
    if (!pArg1)
        return;
    Object_140A6D250* pLocal1 = pArg1;
#line 2502 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
        return;
    if (!pArg2)
    {
        if (pLocal1->p40)
        {
            Object_140A6D250** pLocal2 = (Object_140A6D250**)ItemGetInvDataEx(pLocal1->p40, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x9D0);
#line 2513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(pLocal2, "pInvData");
            if (!pLocal2)
                return;
#line 2518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(*pLocal2 == pArg1, "pInvData->hContainer == hInventory");
            sub_0000000140A73FE0(pLocal1->p40, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x9D7);
        }
        return;
    }
    sub_00000001409F6C50(pArg2, 0);
    sub_00000001409F6DB0((Object_1409F6DB0*)pArg2, 0);
    Object_140A6D250** pLocal3 = (Object_140A6D250**)ItemGetInvDataEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x9DF);
#line 2528 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal3, "pInvData");
    if (!pLocal3)
        return;
    pLocal1->p40 = pArg2;
    *pLocal3 = pArg1;
}
