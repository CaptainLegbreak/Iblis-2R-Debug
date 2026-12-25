// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1432D9990;
struct Object_1432D9990_1;
struct Object_1432D9990_1
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned int n18;                       // 0x18
};
struct Object_1432D9990
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned int n18;                       // 0x18
};

extern unsigned int g_0000000149AB0998[];   // 0x0000000149AB0998
int sub_00000001432D7710(void*);   // 0x00000001432D7710

// 0x00000001432D9990
bool sub_00000001432D9990(void* pArg1, Object_1432D9990* pArg2, Object_1432D9990_1* pArg3)
{
    if (pArg2->n10 < pArg3->n10)
        return true;
    if (pArg2->n10 > pArg3->n10)
        return false;
    if (pArg2->n00 < pArg3->n00)
        return true;
    if (pArg2->n00 > pArg3->n00)
        return false;
    if (pArg2->n04 < pArg3->n04)
        return true;
    if (pArg2->n04 > pArg3->n04)
        return false;
    float fLocal1 = pArg2->n0C != 0 ? (float)pArg2->n08 / (float)pArg2->n0C : (float)pArg2->n08;
    float fLocal2 = pArg3->n0C != 0 ? (float)pArg3->n08 / (float)pArg3->n0C : (float)pArg3->n08;
    if (fLocal2 > fLocal1)
        return true;
    if (fLocal1 > fLocal2)
        return false;
    if ((int)pArg2->n18 < 3 && (int)pArg3->n18 < 3)
    {
#line 1153 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dxgi\\dxgi_backend.cpp"
        D2_ASSERT_TEXT(pArg2->n18 < sub_00000001432D7710(g_0000000149AB0998), "uint32(a.Scaling) < bcCountOf(remap)");
#line 1154 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dxgi\\dxgi_backend.cpp"
        D2_ASSERT_TEXT(pArg3->n18 < sub_00000001432D7710(g_0000000149AB0998), "uint32(b.Scaling) < bcCountOf(remap)");
        unsigned int nLocal3 = g_0000000149AB0998[(int)pArg2->n18];
        unsigned int nLocal4 = g_0000000149AB0998[(int)pArg3->n18];
        if (nLocal3 < nLocal4)
            return true;
        if (nLocal3 > nLocal4)
            return false;
    }
    return pArg2->n14 < pArg3->n14;
}
