// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419724B0;
struct Object_1419724B0_1;
struct Object_1419724B0_1
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_1419724B0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033C5C0(void*);   // 0x000000014033C5C0

// 0x00000001419724B0
void* sub_00000001419724B0(Object_1419724B0* pArg1, void* pArg2)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_000000014033C5C0(&pArg1->n00), "m_func.Impl()");
    Object_1419724B0_1* pLocal1 = (Object_1419724B0_1*)sub_000000014033C5C0(&pArg1->n00);
    pLocal1->Slot1(pArg2);
    return pArg2;
}
