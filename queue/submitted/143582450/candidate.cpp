// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143582450;
struct Object_143582450_1;
struct Object_143582450_2;
struct Object_143582450_3;
struct Object_143582450_4;
struct Object_143582450_5;
struct Object_143582450
{
    unsigned int n00;                   // 0x00
};
struct Object_143582450_1
{
    Object_143582450* p00;              // 0x00
    Object_143582450_3* p08;            // 0x08
    Object_143582450_4* p10;            // 0x10
};
struct Object_143582450_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143582450_3
{
    void* p00;                          // 0x00
};
struct Object_143582450_4
{
    unsigned int n00;                   // 0x00
};
struct Object_143582450_5
{
    void* p00;                          // 0x00
};

void* sub_0000000143537330();   // 0x0000000143537330
void sub_0000000143581AB0(void*, void*);   // 0x0000000143581AB0
void* sub_0000000143581AF0(void*, void*, void*, int);   // 0x0000000143581AF0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143582450
void sub_0000000143582450(Object_143582450_1* pArg1, unsigned int nArg2)
{
#line 503 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp"
    D2_ASSERT_TEXT(nArg2 > pArg1->p00->n00, "newSize > bufferSize");
    void* pLocal2 = sub_0000000143581AF0(sub_0000000143537330(), &((Object_143582450_2*)(unsigned long long)nArg2)->n00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp", 504);
    if (pArg1->p08->p00)
    {
        unsigned long long nLocal3 = (unsigned long long)pArg1->p10->n00 << 3;
        memcpy(pLocal2, pArg1->p08->p00, nLocal3);
        Object_143582450_5* pLocal4 = (Object_143582450_5*)pArg1->p08;
        sub_0000000143581AB0(sub_0000000143537330(), pLocal4->p00);
    }
    pArg1->p08->p00 = pLocal2;
    pArg1->p00->n00 = nArg2;
}
