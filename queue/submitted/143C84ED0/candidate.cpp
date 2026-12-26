// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143C84ED0;
struct Object_143C84ED0_1;
struct Object_143C84ED0_2;
struct Object_143C84ED0_3;
struct Object_143C84ED0
{
    void* p00;                          // 0x00
};
struct Object_143C84ED0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143C84ED0_2
{
    void* p00;                          // 0x00
};
struct Object_143C84ED0_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

bool sub_0000000142D3F5A0(void*, void*, void*);   // 0x0000000142D3F5A0
void* sub_0000000142D3F6A0(void*, void*);   // 0x0000000142D3F6A0
void* sub_0000000142D42E10(void*, void*);   // 0x0000000142D42E10
void* sub_0000000142D43DE0(void*, void*);   // 0x0000000142D43DE0

// 0x0000000143C84ED0
void* sub_0000000143C84ED0(Object_143C84ED0_1* pArg1, Object_143C84ED0* pArg2)
{
    unsigned char nLocal1;
    sub_0000000142D43DE0(pArg1, &nLocal1);
    unsigned char nLocal2;
    sub_0000000142D42E10(pArg1, &nLocal2);
    unsigned long long nLocal3 = (long long)sub_0000000142D3F6A0(&nLocal1, pArg2->p00) & (long long)((char*)pArg1->p00 - 1);
    Object_143C84ED0_2* pLocal4 = (Object_143C84ED0_2*)((void**)pArg1->p08 + (nLocal3));
    Object_143C84ED0_3* pLocal5 = (Object_143C84ED0_3*)pLocal4->p00;
    for (; pLocal5; pLocal5 = (Object_143C84ED0_3*)pLocal5->p00)
    {
        if (sub_0000000142D3F5A0(&nLocal2, pArg2, &pLocal5->n08))
        {
            return &pLocal5->n10;
        }
    }
#line 270 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\unordered_map.h"
    D2_ASSERT_TEXT(0, "false");
    __assume(0);
}
