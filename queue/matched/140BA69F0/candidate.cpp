// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140BA69F0;
struct Object_140BA69F0_1;
struct Object_140BA69F0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140BA69F0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_0000000140BA04C0(void*, void*, void*, void*);   // 0x0000000140BA04C0
void* sub_0000000140BA1350(void*);   // 0x0000000140BA1350
void* sub_0000000140BA6AE0(void*);   // 0x0000000140BA6AE0

// 0x0000000140BA69F0
void sub_0000000140BA69F0(Object_140BA69F0* pArg1, Object_140BA69F0_1* pArg2)
{
#line 748 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\variant.h"
    D2_ASSERT_TEXT(pArg1->p10 == (void*)-1, "m_index == variant_npos");
    if (pArg2->p10 == (void*)-1)
    {
        sub_0000000140BA6AE0(pArg1);
        return;
    }
    void* pLocal1 = sub_0000000140BA1350(pArg2);
    void* pLocal2 = sub_0000000140BA6AE0(pArg1);
    void* pLocal3 = pArg2->p10;
    unsigned char nLocal4;
    sub_0000000140BA04C0(pLocal3, &nLocal4, pLocal2, pLocal1);
    pArg1->p10 = pArg2->p10;
    sub_0000000140BA6AE0(pArg1);
}
