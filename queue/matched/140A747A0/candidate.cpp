// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A747A0;
struct Object_140A747A0_1;
struct Object_140A747A0_2;
struct Object_140A747A0_2
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_140A747A0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140A747A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
};

void* ItemGetInvDataEx(void*, void*, int);   // 0x0000000140A73050

// 0x0000000140A747A0
void sub_0000000140A747A0(void* pArg1, Object_140A747A0_1* pArg2, void* pArg3)
{
    Object_140A747A0* pInvData = (Object_140A747A0*)ItemGetInvDataEx(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 760);
#line 761 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return;
#line 766 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pInvData->p00 == pArg1, "pInvData->hContainer == (HINVENTORY)pInventory");
    if (pInvData->p00 != pArg1)
        return;
    Object_140A747A0_1* pLocal1 = pArg2;
    if (pLocal1->p08)
    {
        Object_140A747A0_2* pInvLast = (Object_140A747A0_2*)ItemGetInvDataEx(pLocal1->p08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 775);
#line 776 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pInvLast);
        if (pInvLast)
            pInvLast->p28 = pArg3;
    }
    else
        pLocal1->p00 = pArg3;
    pInvData->p20 = pLocal1->p08;
    pLocal1->p08 = pArg3;
}
