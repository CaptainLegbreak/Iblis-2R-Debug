// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143548980;
struct Object_143548980
{
    void* p00;                          // 0x00
    unsigned char a08[1];
};


// 0x0000000143548980
void sub_0000000143548980(Object_143548980* pArg1, unsigned int nArg2)
{
#line 433 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\string_buffer.inl"
    D2_ASSERT_TEXT(nArg2 <= 23, "size <= EmbedSize");
    unsigned char unusedCharCount = (unsigned char)(23 - *(unsigned char*)&nArg2);
    pArg1->p00 = (void*)((long long)pArg1->p00 | 1);
    pArg1->a08[nArg2] = 0;
    pArg1->a08[23] = unusedCharCount;
}
