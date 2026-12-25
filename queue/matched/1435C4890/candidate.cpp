// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435C4890;
struct Object_1435C4890_1;
struct Object_1435C4890
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
};
struct Object_1435C4890_1
{
    void* _unk0x00[5];
};


// 0x00000001435C4890
void* sub_00000001435C4890(Object_1435C4890* pArg1, unsigned int nArg2)
{
#line 335 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT_TEXT(nArg2 < pArg1->n10, "index < m_size");
    return (Object_1435C4890_1*)pArg1->p08 + nArg2;
}
