// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140547730;
struct Object_140547730_1;
struct Object_1435071A0;
struct Object_1435071A0_1;
struct Object_1435071A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
};
struct Object_1435071A0_1
{
    unsigned int n00;                   // 0x00
};
struct Interface_1435071A0
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000140547730(Object_140547730*, Object_140547730_1*);   // 0x0000000140547730
void sub_00000001434D6420(void*, int);   // 0x00000001434D6420
void* sub_0000000143506A90(void*, void*, int);   // 0x0000000143506A90

// 0x00000001435071A0
void sub_00000001435071A0(Object_1435071A0* pArg1, unsigned int nArg2)
{
    if (nArg2 <= pArg1->n14)
    {
        return;
    }
    int nLocal1 = pArg1->n14 / 2 + pArg1->n14;
    nArg2 = ((Object_1435071A0_1*)sub_0000000140547730((Object_140547730*)(&nArg2), (Object_140547730_1*)(&nLocal1)))->n00;
    int nLocal2 = 8;
    nArg2 = ((Object_1435071A0_1*)sub_0000000140547730((Object_140547730*)(&nLocal2), (Object_140547730_1*)(&nArg2)))->n00;
    void* mem = ((Interface_1435071A0*)pArg1->p00)->vf1((unsigned long long)nArg2, 1);
#line 434 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT_TEXT(mem, "mem != nullptr");
    void* pLocal4 = sub_0000000143506A90(mem, pArg1->p08, pArg1->n10);
    sub_00000001434D6420(pArg1->p08, pArg1->n10);
    ((Interface_1435071A0*)pArg1->p00)->vf4(pArg1->p08);
    pArg1->p08 = pLocal4;
    pArg1->n14 = nArg2;
}
