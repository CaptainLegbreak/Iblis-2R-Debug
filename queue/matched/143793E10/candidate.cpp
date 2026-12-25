// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Registry_1409A3300;
struct Object_143793E10;
struct Object_143793E10_1;
struct Object_143793E10
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143793E10_1
{
    unsigned char n00;                  // 0x00
};

void* bcStrCopy(Registry_1409A3300*, void*, void*);   // 0x0000000143776A30
// iblis: differs the result is used here

// 0x0000000143793E10
void sub_0000000143793E10(unsigned long long nArg1, unsigned long long nArg2, unsigned char nArg3, void* pArg4)
{
    void* pLocal1 = (void*)(nArg1 + nArg2);
    Object_143793E10* pLocal2 = (Object_143793E10*)pArg4;
    while (pLocal2->p00)
    {
        if (pLocal2 != pArg4)
        {
            ((Object_143793E10_1*)nArg1)->n00 = nArg3;
            ++nArg1;
        }
        void* pLocal3 = pLocal2->p00;
        pLocal2 = (Object_143793E10*)(&pLocal2->n08);
        nArg1 += (unsigned long long)bcStrCopy((Registry_1409A3300*)nArg1, (char*)pLocal1 - nArg1, pLocal3);
    }
#line 167 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\process.win32.cpp"
    D2_ASSERT_TEXT((void*)(nArg1 + 1) == pLocal1, "dst + 1 == end");
}
