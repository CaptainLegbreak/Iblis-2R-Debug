// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef bool (*Fn_145149FC0)(void*, void*, void*);
struct Object_145149FC0;
struct Object_145149FC0_1;
struct Object_145149FC0_1
{
    char _unk0x00[0x8];
    Fn_145149FC0 p08;                       // 0x08
};
struct Object_145149FC0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000145145130(void*);   // 0x0000000145145130
void* sub_000000014514B7E0(void*);   // 0x000000014514B7E0

// 0x0000000145149FC0
bool sub_0000000145149FC0(Object_145149FC0* pArg1, double dArg2, double dArg3)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_000000014514B7E0(&pArg1->n00), "m_func.Impl()");
    Object_145149FC0_1** pLocal1 = (Object_145149FC0_1**)sub_000000014514B7E0(&pArg1->n00);
    Fn_145149FC0 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000145145130(&dArg3);
    void* pLocal4 = sub_0000000145145130(&dArg2);
    return pLocal2(pLocal1, pLocal4, pLocal3);
}
