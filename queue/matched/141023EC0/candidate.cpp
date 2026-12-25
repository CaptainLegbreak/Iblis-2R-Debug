// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141023EC0;
struct Object_141023EC0_1;
struct Object_141023EC0_2;
struct Object_141023EC0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x2C];
    unsigned char n30;                  // 0x30
};
struct Object_141023EC0_1
{
    long long _unk0x00[6];
};
struct Object_141023EC0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

int sub_0000000141017570(void*);   // 0x0000000141017570
void sub_0000000141019E60(void*, void*, void*);   // 0x0000000141019E60

// 0x0000000141023EC0
void* sub_0000000141023EC0(Object_141023EC0* pArg1, void* pArg2, void* pArg3)
{
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\include\\prism\\builders.h"
    D2_ASSERT_TEXT(pArg1->n00 < (unsigned int)sub_0000000141017570(&pArg1->n30), "colorAttachmentCount < bcCountOf(m_colorAttachmentStorage)");
    void* pLocal1 = &((Object_141023EC0_1*)pArg1)[pArg1->n00] + 1;
    ++pArg1->n00;
    Object_141023EC0_2* pLocal2 = (Object_141023EC0_2*)pLocal1;
    pLocal2->p00 = pArg3;
    sub_0000000141019E60(pArg2, pLocal2, &pLocal2->n10);
    return pArg2;
}
