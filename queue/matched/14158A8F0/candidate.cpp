// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_14158A8F0)(void*, void*);
struct Object_14158A8F0;
struct Object_14158A8F0_1;
struct Object_14158A8F0_1
{
    char _unk0x00[0x8];
    Fn_14158A8F0 p08;                       // 0x08
};
struct Object_14158A8F0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000141586EA0(void*);   // 0x0000000141586EA0
void* sub_000000014158B5E0(void*);   // 0x000000014158B5E0

// 0x000000014158A8F0
void sub_000000014158A8F0(Object_14158A8F0* pArg1, float fArg2)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_000000014158B5E0(&pArg1->n00), "m_func.Impl()");
    Object_14158A8F0_1** pLocal1 = (Object_14158A8F0_1**)sub_000000014158B5E0(&pArg1->n00);
    Fn_14158A8F0 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000141586EA0(&fArg2);
    pLocal2(pLocal1, pLocal3);
}
