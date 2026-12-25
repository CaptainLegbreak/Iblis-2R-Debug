// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143646320;
struct Object_143646320_1;
struct Object_1436459B0;
struct Object_1436459B0_1;
struct Object_1436459B0
{
    int n00;                            // 0x00
};
struct Object_1436459B0_1
{
    int n00;                            // 0x00
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void sub_0000000143645EA0(void*, void*, unsigned int, unsigned char, void*);   // 0x0000000143645EA0
unsigned char sub_0000000143646320(Object_143646320*, Object_143646320_1*);   // 0x0000000143646320
void sub_00000001436473F0(void*, void*, void*);   // 0x00000001436473F0

// 0x00000001436459B0
void sub_00000001436459B0(Object_1436459B0_1* pArg1, void* pArg2, unsigned int nArg3)
{
#line 83 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\free_space_table.cpp"
    D2_ASSERT_TEXT(pArg2 && nArg3 >= 1, "allocatedSpans && spanCount >= 1");
    sub_00000001436473F0(pArg2, (void**)pArg2 + nArg3, (void*)sub_0000000143646320);
    unsigned char nLocal1 = 0;
    int aLocal2[52];
    __stosb((unsigned char*)aLocal2, 0, 208);
    sub_0000000143645EA0(pArg1, pArg2, nArg3, nLocal1, aLocal2);
    int nLocal3 = 0x442;
    int nLocal4 = 51;
    for (; nLocal4 >= 0; --nLocal4)
    {
        int nLocal5 = ((Object_1436459B0*)sub_0000000140344000(&nLocal3, &aLocal2[nLocal4]))->n00;
        aLocal2[nLocal4] = nLocal5;
        nLocal3 -= nLocal5;
    }
    nLocal1 = 1;
    pArg1->n00 = 0;
    _mm_mfence();
    sub_0000000143645EA0(pArg1, pArg2, nArg3, nLocal1, aLocal2);
    _mm_mfence();
    pArg1->n00 = 1;
}
