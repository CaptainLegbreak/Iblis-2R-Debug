// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143542C00;
struct Object_143542C00_1;
struct Object_143542C00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
};
struct Object_143542C00_1
{
    void* _unk0x00[4];
};


// 0x0000000143542C00
void* sub_0000000143542C00(Object_143542C00* pArg1, unsigned int nArg2)
{
#line 335 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT_TEXT(nArg2 < pArg1->n10, "index < m_size");
    return (Object_143542C00_1*)pArg1->p08 + nArg2;
}
