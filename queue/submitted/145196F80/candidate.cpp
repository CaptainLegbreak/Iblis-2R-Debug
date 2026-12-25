// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_145196F80)(void*, void*, void*);
struct Object_145196F80;
struct Object_145196F80_1;
struct Object_145196F80_1
{
    char _unk0x00[0x8];
    Fn_145196F80 p08;                       // 0x08
};
struct Object_145196F80
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000144FF1F20(void*);   // 0x0000000144FF1F20
void* sub_00000001450259A0(void*);   // 0x00000001450259A0
void* sub_000000014518DFC0(void*);   // 0x000000014518DFC0
void sub_0000000145193430(void*);   // 0x0000000145193430

// 0x0000000145196F80
void sub_0000000145196F80(Object_145196F80* pArg1, void* pArg2, void* pArg3)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_00000001450259A0(&pArg1->n00), "m_func.Impl()");
    Object_145196F80_1** pLocal1 = (Object_145196F80_1**)sub_00000001450259A0(&pArg1->n00);
    Fn_145196F80 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_000000014518DFC0(pArg3);
    void* pLocal4 = sub_0000000144FF1F20(pArg2);
    pLocal2(pLocal1, pLocal4, pLocal3);
    sub_0000000145193430(pArg3);
}
