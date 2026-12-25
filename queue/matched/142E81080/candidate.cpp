// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142E81080;
struct Object_142E81080_1;
struct Object_142E81080_2;
struct Object_142E81080
{
    char _unk0x00[0x10];
    Object_142E81080_1* p10;            // 0x10
    char _unk0x18[0x198];
    unsigned char n1B0;                 // 0x1B0
};
struct Object_142E81080_1
{
    void* p00;                          // 0x00
};
struct Object_142E81080_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

void sub_0000000142E7E830(void*, void*, void*);   // 0x0000000142E7E830

// 0x0000000142E81080
void* sub_0000000142E81080(Object_142E81080* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1->p10)
    {
        pArg1->p10 = (Object_142E81080_1*)(&pArg1->n1B0);
    }
    else
    {
#line 263 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\include\\prism\\builders.h"
        D2_ASSERT_TEXT(pArg1->p10->p00 == pArg3, "depthStencilAttachment->targetView == targetView");
    }
    Object_142E81080_2* pLocal1 = (Object_142E81080_2*)(&pArg1->n1B0);
    pLocal1->p00 = pArg3;
    sub_0000000142E7E830(pArg2, pLocal1, &pLocal1->n10);
    return pArg2;
}
