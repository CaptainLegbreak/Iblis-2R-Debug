// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142FA0830;
struct Object_142FA0830_1;
struct Object_142FA0830_2;
struct Object_142FA0830
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_142FA0830_1
{
    void* p00;                          // 0x00
};
struct Object_142FA0830_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
bool sub_00000001403ED1E0(void*, void*, void*);   // 0x00000001403ED1E0
void sub_00000001403EDC80(void*, void*);   // 0x00000001403EDC80
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0

// 0x0000000142FA0830
void* sub_0000000142FA0830(Object_142FA0830* pArg1, void* pArg2)
{
    unsigned char nLocal2;
    sub_00000001403EDFF0(pArg1, &nLocal2);
    unsigned char nLocal3;
    sub_00000001403EDC80(pArg1, &nLocal3);
    unsigned long long nLocal4 = (long long)sub_00000001403ED120(&nLocal2, pArg2) & (long long)((char*)pArg1->p00 - 1);
    Object_142FA0830_1* pLocal5 = (Object_142FA0830_1*)((void**)pArg1->p08 + (nLocal4));
    Object_142FA0830_2* pLocal1 = (Object_142FA0830_2*)pLocal5->p00;
    for (; pLocal1; pLocal1 = (Object_142FA0830_2*)pLocal1->p00)
    {
        if (sub_00000001403ED1E0(&nLocal3, pArg2, &pLocal1->n08))
        {
            return &pLocal1->n10;
        }
    }
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\unordered_map.h"
    D2_ASSERT_TEXT(0, "false");
    __assume(0);
}
