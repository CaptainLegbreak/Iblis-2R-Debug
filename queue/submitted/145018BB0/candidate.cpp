// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_145018BB0;
struct Object_145018BB0_1;
struct Object_145018BB0_2;
struct Object_145018BB0
{
    unsigned char n00;                  // 0x00
};
struct Object_145018BB0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145018BB0_2
{
    Object_145018BB0_1* p00;            // 0x00
};

void* sub_0000000144FF1F40(void*);   // 0x0000000144FF1F40
void* sub_00000001450259C0(void*);   // 0x00000001450259C0

// 0x0000000145018BB0
void sub_0000000145018BB0(Object_145018BB0* pArg1, void* pArg2)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_00000001450259C0(&pArg1->n00), "m_func.Impl()");
    Object_145018BB0_2* pLocal1 = (Object_145018BB0_2*)sub_00000001450259C0(&pArg1->n00);
    void* pLocal2 = pLocal1->p00->p08;
    void* pLocal3 = sub_0000000144FF1F40(pArg2);
    ((void (*)(void*, void*))pLocal2)(pLocal1, pLocal3);
}
