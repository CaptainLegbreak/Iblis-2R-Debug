// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Object_145174730;
struct Object_145174730_1;
struct Object_145174730_2;
struct Object_145174730_3;
struct Object_145174730_4;
struct Object_145174730_5;
struct Object_145174730_6;
struct Object_145174730_7;
struct Object_145174730
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    unsigned short _unk0x04;
};
struct Object_145174730_1
{
    void* p00;                          // 0x00
    Object_145174730_3* p08;            // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};
struct Object_145174730_2
{
    long long a00[1];
};
struct Object_145174730_3
{
    long long a00[1];
};
struct Object_145174730_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_145174730_5
{
    void* p00;                          // 0x00
};
struct Object_145174730_6
{
    void* p00;                          // 0x00
};
struct Object_145174730_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000145160E90(void*, void*);   // 0x0000000145160E90
void* sub_0000000145164CB0(void*);   // 0x0000000145164CB0
bool sub_000000014516B740(void*, void*, void*);   // 0x000000014516B740
void* sub_000000014516B790(void*, void*);   // 0x000000014516B790
void* sub_0000000145170250(void*, void*);   // 0x0000000145170250
void sub_0000000145170780(void*, void*);   // 0x0000000145170780
void* sub_0000000145170BC0(void*, void*);   // 0x0000000145170BC0
void* sub_0000000145170CA0(void*, void*);   // 0x0000000145170CA0
void sub_0000000145172400(void*, void*);   // 0x0000000145172400
void* sub_0000000145174640(void*);   // 0x0000000145174640

struct D2AssertSite;
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0
// iblis: differs what a check hands on is known by its address here

// 0x0000000145174730
void sub_0000000145174730(Object_145174730_1* pArg1, unsigned long long nArg2)
{
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\internal\\chained_hash_table.h"
    BC_ASSERT_SAY((void*)nArg2 <= sub_0000000145174640(pArg1), (&c0 = *(char*)(&nArg2), &c1 = *(char*)pArg1), "requested <= max_bucket_count()", "requested", void* pLocal1 = sub_0000000145174640((&c1)); return sub_0000000140334FE0((D2AssertSite*)&site, *(void*const*)(&c0), *(void*const*)(&pLocal1)););
    Object_145174730 tLocal1;
    sub_0000000145170BC0(pArg1, &tLocal1.n01);
    sub_0000000145170780(pArg1, &tLocal1.n02);
    unsigned char nLocal2;
    sub_0000000145160E90(&tLocal1, sub_0000000145170250(pArg1, &nLocal2));
    unsigned long long nLocal3 = (unsigned long long)((float)(unsigned long long)pArg1->p10 / pArg1->f18);
    if ((float)nLocal3 * pArg1->f18 < (float)(unsigned long long)pArg1->p10)
    {
        ++nLocal3;
    }
    if (nLocal3 < nArg2)
    {
        nLocal3 = nArg2;
    }
    void* pLocal4 = (void*)8;
    while (pLocal4 < (void*)nLocal3)
    {
        pLocal4 = (void*)((long long)pLocal4 << 1);
    }
    if (pLocal4 == pArg1->p00 && pArg1->p08)
    {
        return;
    }
    Object_145174730_2* pLocal5 = (Object_145174730_2*)sub_0000000145170CA0(&tLocal1, pLocal4);
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < pLocal4; ++nLocal6)
    {
        pLocal5->a00[nLocal6] = 0;
    }
    if (pArg1->p08)
    {
        unsigned long long nLocal7 = 0;
        for (; (void*)nLocal7 < pArg1->p00; ++nLocal7)
        {
            Object_145174730_4* pLocal8 = (Object_145174730_4*)pArg1->p08->a00[nLocal7];
            while (pLocal8)
            {
                Object_145174730_5* pLocal9 = (Object_145174730_5*)sub_0000000145164CB0(&pLocal8->n10);
                unsigned long long nLocal10 = (long long)sub_000000014516B790(&tLocal1.n01, pLocal9->p00) & (long long)((char*)pLocal4 - 1);
                Object_145174730_6* pLocal11 = (Object_145174730_6*)pLocal8;
                Object_145174730_7* pLocal12 = (Object_145174730_7*)pLocal11->p00;
                if (false)
                {
                    while (pLocal12 && sub_000000014516B740(&tLocal1.n02, pLocal9, sub_0000000145164CB0(&pLocal12->n10)))
                    {
                        pLocal11 = (Object_145174730_6*)pLocal12;
                        pLocal12 = (Object_145174730_7*)pLocal11->p00;
                    }
                }
                pLocal11->p00 = (void*)pLocal5->a00[nLocal10];
                pLocal5->a00[nLocal10] = (long long)pLocal8;
                pLocal8 = (Object_145174730_4*)pLocal12;
            }
        }
    }
    sub_0000000145172400(&tLocal1, pArg1->p08);
    pArg1->p00 = pLocal4;
    pArg1->p08 = (Object_145174730_3*)pLocal5;
}
