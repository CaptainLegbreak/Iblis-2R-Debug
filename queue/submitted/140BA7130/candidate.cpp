// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140BA7130;
struct Object_140BA7130_1;
struct Object_140BA7130_2;
struct Object_140BA7130
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140BA7130_1
{
    void* p00;                          // 0x00
};
struct Object_140BA7130_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};

void* sub_00000001406B00D0(void*, void*);   // 0x00000001406B00D0
bool sub_00000001406B0100(void*, void*, void*);   // 0x00000001406B0100
void sub_00000001406B07F0(void*, void*);   // 0x00000001406B07F0
void* sub_00000001406B1010(void*, void*);   // 0x00000001406B1010

// 0x0000000140BA7130
int sub_0000000140BA7130(Object_140BA7130* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001406B1010(pArg1, &nLocal1);
    unsigned char nLocal2;
    sub_00000001406B07F0(pArg1, &nLocal2);
    unsigned long long nLocal3 = (long long)sub_00000001406B00D0(&nLocal1, pArg2) & (long long)((char*)pArg1->p00 - 1);
    Object_140BA7130_1* pLocal4 = (Object_140BA7130_1*)((void**)pArg1->p08 + (nLocal3));
    Object_140BA7130_2* pLocal5 = (Object_140BA7130_2*)pLocal4->p00;
    for (; pLocal5; pLocal5 = (Object_140BA7130_2*)pLocal5->p00)
    {
        if (sub_00000001406B0100(&nLocal2, pArg2, &pLocal5->n08))
        {
            return (int)(long long)(&pLocal5->n0C);
        }
    }
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\unordered_map.h"
    D2_ASSERT_TEXT(0, "false");
    __assume(0);
}
