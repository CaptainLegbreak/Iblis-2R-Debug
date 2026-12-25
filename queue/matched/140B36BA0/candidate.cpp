// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B36BA0;
struct Object_140B36BA0_1;
struct Object_140B36BA0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B36BA0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_0000000140B32A10(void*, void*, void*, void*);   // 0x0000000140B32A10
void* sub_0000000140B33E30(void*);   // 0x0000000140B33E30
void* sub_0000000140B36C90(void*);   // 0x0000000140B36C90

// 0x0000000140B36BA0
void sub_0000000140B36BA0(Object_140B36BA0* pArg1, Object_140B36BA0_1* pArg2)
{
#line 748 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\variant.h"
    D2_ASSERT_TEXT(pArg1->p08 == (void*)-1, "m_index == variant_npos");
    if (pArg2->p08 == (void*)-1)
    {
        sub_0000000140B36C90(pArg1);
        return;
    }
    void* pLocal1 = sub_0000000140B33E30(pArg2);
    void* pLocal2 = sub_0000000140B36C90(pArg1);
    void* pLocal3 = pArg2->p08;
    unsigned char nLocal4;
    sub_0000000140B32A10(pLocal3, &nLocal4, pLocal2, pLocal1);
    pArg1->p08 = pArg2->p08;
    sub_0000000140B36C90(pArg1);
}
