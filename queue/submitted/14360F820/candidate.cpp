// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140547730;
struct Object_140547730_1;
struct Object_14360F820;
struct Object_14360F820_1;
struct Bits32_0_31 { unsigned int b : 31; };
struct Object_14360F820
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
};
struct Object_14360F820_1
{
    unsigned int n00;                   // 0x00
};
struct Interface_14360F820
{
    virtual void vf0();
    virtual void* vf1(void*, int);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000140547730(Object_140547730*, Object_140547730_1*);   // 0x0000000140547730
void sub_000000014360B980(void*, int);   // 0x000000014360B980
void* sub_000000014360B9B0(void*, void*, int);   // 0x000000014360B9B0

// 0x000000014360F820
void sub_000000014360F820(Object_14360F820* pArg1, unsigned int nArg2)
{
    if (nArg2 <= (pArg1->n14 & 0x7FFFFFFF))
    {
        return;
    }
    int nLocal1 = (pArg1->n14 & 0x7FFFFFFF) + (pArg1->n14 & 0x7FFFFFFF) / 2;
    nArg2 = ((Object_14360F820_1*)sub_0000000140547730((Object_140547730*)(&nArg2), (Object_140547730_1*)(&nLocal1)))->n00;
    int nLocal2 = 8;
    nArg2 = ((Object_14360F820_1*)sub_0000000140547730((Object_140547730*)(&nLocal2), (Object_140547730_1*)(&nArg2)))->n00;
    void* mem = ((Interface_14360F820*)pArg1->p00)->vf1((void*)((unsigned long long)nArg2 << 3), 8);
#line 521 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\embedded_vector.inl"
    D2_ASSERT_TEXT(mem, "mem != nullptr");
    void* pLocal4 = sub_000000014360B9B0(mem, pArg1->p08, pArg1->n10);
    sub_000000014360B980(pArg1->p08, pArg1->n10);
    if (!(pArg1->n14 >> 31 & 1))
    {
        ((Interface_14360F820*)pArg1->p00)->vf4(pArg1->p08);
    }
    pArg1->p08 = pLocal4;
    ((Bits32_0_31*)&pArg1->n14)->b = nArg2;
    pArg1->n14 &= 0x7FFFFFFF;
}
