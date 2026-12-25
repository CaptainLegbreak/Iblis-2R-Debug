// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140419BF0(D2AssertSite*, const char*, ...);   // 0x0000000140419BF0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419BF0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Interface_140892D80
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void* vf25(void*);
};

namespace InventoryItemManager { 
void* GetItemInCursor();   // 0x000000014054CA80
}
bool sub_00000001406984E0(void*);   // 0x00000001406984E0

// 0x0000000140892D80
bool sub_0000000140892D80(void* pArg1, void* pArg2)
{
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueSocketWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(!((Interface_140892D80*)pArg1)->vf25(pArg2), "!GetItem(elementIndex)", "Cannot drop an item into the imbue socket if it already has one.");
    return sub_00000001406984E0(InventoryItemManager::GetItemInCursor());
}
