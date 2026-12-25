// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435CAFC0;
struct Object_1435CAFC0_1;
struct Object_1435CAFC0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
};
struct Object_1435CAFC0_1
{
    unsigned int n00;                   // 0x00
};
struct Interface_1435CAFC0
{
    virtual void vf0();
    virtual void* vf1(void*, int);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
void sub_0000000143572FF0(void*, int);   // 0x0000000143572FF0
void* sub_0000000143573060(void*, void*, int);   // 0x0000000143573060

// 0x00000001435CAFC0
void sub_00000001435CAFC0(Object_1435CAFC0* pArg1, unsigned int nArg2)
{
#line 446 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT_TEXT(nArg2 <= pArg1->n14, "newCapacity <= m_capacity");
#line 447 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT_TEXT(nArg2 >= pArg1->n10, "newCapacity >= m_size");
    if (!nArg2)
    {
        sub_0000000143572FF0(pArg1->p08, pArg1->n10);
        ((Interface_1435CAFC0*)pArg1->p00)->vf4(pArg1->p08);
        pArg1->p08 = 0;
        pArg1->n14 = 0;
        return;
    }
    int nLocal1 = 8;
    nArg2 = ((Object_1435CAFC0_1*)sub_0000000140547730(&nLocal1, &nArg2))->n00;
    if (nArg2 < pArg1->n14)
    {
        void* mem = ((Interface_1435CAFC0*)pArg1->p00)->vf1((void*)((unsigned long long)nArg2 * 64), 8);
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
        D2_ASSERT_TEXT(mem, "mem != nullptr");
        void* pLocal3 = sub_0000000143573060(mem, pArg1->p08, pArg1->n10);
        sub_0000000143572FF0(pArg1->p08, pArg1->n10);
        ((Interface_1435CAFC0*)pArg1->p00)->vf4(pArg1->p08);
        pArg1->p08 = pLocal3;
        pArg1->n14 = nArg2;
    }
}
