// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143584880;
struct Object_143584880_1;
struct Object_143584880
{
    void* p00;                          // 0x00
};
struct Object_143584880_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143537330();   // 0x0000000143537330
void sub_0000000143585600(void*, void*);   // 0x0000000143585600
void* sub_0000000143585640(void*, void*, void*, int);   // 0x0000000143585640
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143584880
unsigned int sub_0000000143584880(Object_143584880* pArg1, unsigned int nArg2)
{
#line 281 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp"
    D2_ASSERT_TEXT(pArg1->p00 && nArg2 > 0, "buffer && size > 0");
    unsigned int nLocal1 = nArg2 << 1;
    void* pLocal3 = sub_0000000143585640(sub_0000000143537330(), &((Object_143584880_1*)(unsigned long long)nLocal1)->n00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp", 284);
    unsigned long long nLocal4 = (unsigned long long)nArg2 * 24;
    memcpy(pLocal3, pArg1->p00, nLocal4);
    sub_0000000143585600(sub_0000000143537330(), pArg1->p00);
    pArg1->p00 = pLocal3;
    return nLocal1;
}
