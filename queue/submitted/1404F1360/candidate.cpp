// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1404F1360;
struct Object_1404F1360
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001404EDB40(void*, void*, void*);   // 0x00000001404EDB40

// 0x00000001404F1360
void* sub_00000001404F1360(void* pArg1, void* pArg2, Object_1404F1360* pArg3)
{
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    D2_ASSERT_TEXT(pArg3->p00 == pArg1, "i.parent == this");
    sub_00000001404EDB40(pArg2, pArg1, pArg3->p08);
    return pArg2;
}
