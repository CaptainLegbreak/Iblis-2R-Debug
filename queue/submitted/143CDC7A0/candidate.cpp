// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143CDC7A0;
struct Object_143CDC7A0_1;
struct Object_143CDC7A0_2;
struct Object_143CDC7A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143CDC7A0_1
{
    void* p00;                          // 0x00
};
struct Object_143CDC7A0_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};

bool sub_0000000143CD8B40(void*, void*, void*);   // 0x0000000143CD8B40
void* sub_0000000143CD9090(void*, void*);   // 0x0000000143CD9090
void sub_0000000143CDBBA0(void*, void*);   // 0x0000000143CDBBA0
void* sub_0000000143CDBF10(void*, void*);   // 0x0000000143CDBF10

// 0x0000000143CDC7A0
void* sub_0000000143CDC7A0(Object_143CDC7A0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000143CDBF10(pArg1, &nLocal1);
    unsigned char nLocal2;
    sub_0000000143CDBBA0(pArg1, &nLocal2);
    unsigned long long nLocal3 = (long long)sub_0000000143CD9090(&nLocal1, pArg2) & (long long)((char*)pArg1->p00 - 1);
    Object_143CDC7A0_1* pLocal4 = (Object_143CDC7A0_1*)((void**)pArg1->p08 + (nLocal3));
    Object_143CDC7A0_2* pLocal5 = (Object_143CDC7A0_2*)pLocal4->p00;
    for (; pLocal5; pLocal5 = (Object_143CDC7A0_2*)pLocal5->p00)
    {
        if (sub_0000000143CD8B40(&nLocal2, pArg2, &pLocal5->n08))
        {
            return &pLocal5->n20;
        }
    }
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\unordered_map.h"
    D2_ASSERT_TEXT(0, "false");
    __assume(0);
}
