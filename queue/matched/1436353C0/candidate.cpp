// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1436353C0;
struct Object_1436353C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
};

void sub_00000001435BEF70(void*, int);   // 0x00000001435BEF70

// 0x00000001436353C0
void sub_00000001436353C0(Object_1436353C0* pArg1)
{
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT_TEXT(pArg1->n10 > 0, "m_size > 0");
    --pArg1->n10;
    sub_00000001435BEF70((int*)pArg1->p08 + pArg1->n10, 1);
}
