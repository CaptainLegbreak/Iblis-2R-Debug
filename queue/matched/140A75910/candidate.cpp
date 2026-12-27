// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
};
struct Object_140A75910;
struct Object_140A75910_1;
struct UNIT;
struct Object_140A75910_1
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x3C];
    UNIT* p40;                              // 0x40
};
struct Object_140A75910
{
    Object_140A75910_1* p00;                // 0x00
    char _unk0x08[0x10];
    char nInvPage;                          // 0x18
};

void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the function keeps 4 parameters
void* ItemGetInvDataEx(void*, void*, int);   // 0x0000000140A73050
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A75910
void sub_0000000140A75910(Object_140A75910_1* pInventory, UNIT* pArg2, int page, int nArg4, int nArg5)
{
    Object_140A75910* pInvData = (Object_140A75910*)ItemGetInvDataEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x6B0);
#line 1713 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return;
#line 1718 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return;
#line 1724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pInvData->p00 == pInventory, "pInvData->hContainer == (HINVENTORY)pInventory");
    if (pInventory->p40 == pArg2)
        return;
#line 1731 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData->nInvPage == page + 1);
    if (page >= 2)
    {
        unsigned char bHeight;
        unsigned char bWidth;
        sub_0000000140A42040(pArg2, &bWidth, &bHeight, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x6C8);
#line 1737 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(bWidth > 0 && bHeight > 0);
#line 1739 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(nArg4 >= UnitGetGameX(pArg2) && nArg4 < UnitGetGameX(pArg2) + bWidth, "x >= (int)UnitGetGameX(hItem) && x < (int)UnitGetGameX(hItem) + bWidth");
#line 1740 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(nArg5 >= UnitGetGameY(pArg2) && nArg5 < UnitGetGameY(pArg2) + bHeight, "y >= (int)UnitGetGameY(hItem) && y < (int)UnitGetGameY(hItem) + bHeight");
        return;
    }
#line 1744 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(nArg4 == UnitGetGameX(pArg2), "x == (int)UnitGetGameX(hItem)");
}
