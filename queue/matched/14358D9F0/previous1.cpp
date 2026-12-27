// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14358D9F0;
struct Object_14358D9F0_1;
struct Object_14358D9F0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
};
struct Object_14358D9F0_1
{
    unsigned char n00;                  // 0x00
};

void sub_000000014358AE40(void*, void*, int);   // 0x000000014358AE40
void* sub_000000014358B350(void*, void*, void*);   // 0x000000014358B350
void sub_000000014358E1F0(void*, int);   // 0x000000014358E1F0

// 0x000000014358D9F0
void* sub_000000014358D9F0(Object_14358D9F0* pArg1, unsigned int nArg2, void* pArg3, unsigned int nArg4)
{
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT_TEXT(nArg2 <= pArg1->n10, "index <= m_size");
    if (pArg1->n10 + nArg4 > pArg1->n14)
    {
        sub_000000014358E1F0(pArg1, pArg1->n10 + nArg4);
    }
    sub_000000014358AE40(&((Object_14358D9F0_1*)((void**)((void**)pArg1->p08 + nArg2) + nArg4))->n00, (void**)pArg1->p08 + nArg2, pArg1->n10 - nArg2);
    pArg1->n10 += nArg4;
    return sub_000000014358B350((void**)pArg1->p08 + nArg2, pArg3, (void*)(unsigned long long)nArg4);
}
