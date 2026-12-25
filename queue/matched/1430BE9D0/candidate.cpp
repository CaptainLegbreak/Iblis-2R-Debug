// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1430BE9D0;
struct Object_1430BE9D0_1;
struct Object_1430BE9D0_2;
struct Object_1430BE9D0
{
    char _unk0x00[0x10];
    Object_1430BE9D0_1* p10;            // 0x10
    char _unk0x18[0x198];
    unsigned char n1B0;                 // 0x1B0
};
struct Object_1430BE9D0_1
{
    void* p00;                          // 0x00
};
struct Object_1430BE9D0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
};

void sub_00000001430BE550(void*, void*, void*);   // 0x00000001430BE550

// 0x00000001430BE9D0
void* sub_00000001430BE9D0(Object_1430BE9D0* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1->p10)
    {
        pArg1->p10 = (Object_1430BE9D0_1*)(&pArg1->n1B0);
    }
    else
    {
#line 275 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\include\\prism\\builders.h"
        D2_ASSERT_TEXT(pArg1->p10->p00 == pArg3, "depthStencilAttachment->targetView == targetView");
    }
    Object_1430BE9D0_2* pLocal1 = (Object_1430BE9D0_2*)(&pArg1->n1B0);
    pLocal1->p00 = pArg3;
    sub_00000001430BE550(pArg2, pLocal1, &pLocal1->n28);
    return pArg2;
}
