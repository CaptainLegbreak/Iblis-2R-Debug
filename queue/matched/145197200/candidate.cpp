// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef bool (*Fn_145197200)(void*, void*, void*);
struct Object_145197200;
struct Object_145197200_1;
struct Object_145197200_1
{
    char _unk0x00[0x8];
    Fn_145197200 p08;                       // 0x08
};
struct Object_145197200
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000144FF1F20(void*);   // 0x0000000144FF1F20
void* sub_000000014518DFC0(void*);   // 0x000000014518DFC0
void sub_0000000145193430(void*);   // 0x0000000145193430
void* sub_0000000145198880(void*);   // 0x0000000145198880

// 0x0000000145197200
bool sub_0000000145197200(Object_145197200* pArg1, void* pArg2, void* pArg3)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_0000000145198880(&pArg1->n00), "m_func.Impl()");
    Object_145197200_1** pLocal1 = (Object_145197200_1**)sub_0000000145198880(&pArg1->n00);
    Fn_145197200 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_000000014518DFC0(pArg3);
    void* pLocal4 = sub_0000000144FF1F20(pArg2);
    bool bLocal5 = pLocal2(pLocal1, pLocal4, pLocal3);
    sub_0000000145193430(pArg3);
    return bLocal5;
}
