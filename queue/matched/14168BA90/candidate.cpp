// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14168BA90;
struct Object_14168BA90_1;
struct Object_14168BA90_2;
struct Object_14168BA90
{
    unsigned char n00;                  // 0x00
};
struct Object_14168BA90_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14168BA90_2
{
    Object_14168BA90_1* p00;            // 0x00
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_00000001415A2F20(void*);   // 0x00000001415A2F20

// 0x000000014168BA90
void* sub_000000014168BA90(Object_14168BA90* pArg1, void* pArg2, int nArg3)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_00000001415A2F20(&pArg1->n00), "m_func.Impl()");
    Object_14168BA90_2* pLocal1 = (Object_14168BA90_2*)sub_00000001415A2F20(&pArg1->n00);
    void* pLocal2 = pLocal1->p00->p08;
    void* pLocal3 = sub_0000000140352C80(&nArg3);
    ((void (*)(void*, void*, void*))pLocal2)(pLocal1, pArg2, pLocal3);
    return pArg2;
}
