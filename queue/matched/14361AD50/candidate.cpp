// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14361AD50;
struct Object_14361AD50
{
    unsigned char n00;                  // 0x00
};


// 0x000000014361AD50
int sub_000000014361AD50(void* pArg1, unsigned char nArg2)
{
    unsigned int nLocal1 = 0;
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < 9; ++nLocal2)
    {
        nLocal1 ^= ((Object_14361AD50*)((char*)pArg1 + nLocal2))->n00;
    }
    int nLocal3 = (nLocal1 ^ nLocal1 >> 4) & 15;
    unsigned int nLocal4 = (unsigned int)(nLocal3 + nArg2) % 16;
#line 347 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(nLocal4 < 16, "index < casKeyTableCount");
    return nLocal4;
}
