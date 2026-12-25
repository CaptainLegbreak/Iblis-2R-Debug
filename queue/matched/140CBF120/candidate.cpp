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

struct Object_140CBF120;
struct Object_140CBF120_1;
struct Object_140CBF120_2;
struct Object_140CBF120_3;
struct Object_140CBF120_4;
struct Object_140CBF120_5;
struct Object_140CBF120_6;
struct Object_140CBF120
{
    void* p00;                          // 0x00
    Object_140CBF120_2* p08;            // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};
struct Object_140CBF120_1
{
    long long a00[1];
};
struct Object_140CBF120_2
{
    long long a00[1];
};
struct Object_140CBF120_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140CBF120_4
{
    void* p00;                          // 0x00
};
struct Object_140CBF120_5
{
    void* p00;                          // 0x00
};
struct Object_140CBF120_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_0000000140CB8FA0(void*, void*);   // 0x0000000140CB8FA0
void* sub_0000000140CBA8B0(void*);   // 0x0000000140CBA8B0
bool sub_0000000140CBD6A0(void*, void*, void*);   // 0x0000000140CBD6A0
void* sub_0000000140CBD740(void*, void*);   // 0x0000000140CBD740
void* sub_0000000140CBE1F0(void*, void*);   // 0x0000000140CBE1F0
void sub_0000000140CBE580(void*, void*);   // 0x0000000140CBE580
void* sub_0000000140CBE8A0(void*, void*);   // 0x0000000140CBE8A0
void* sub_0000000140CBE9E0(void*, void*);   // 0x0000000140CBE9E0
void sub_0000000140CBEC70(void*, void*);   // 0x0000000140CBEC70
void* sub_0000000140CBF0E0(void*);   // 0x0000000140CBF0E0

struct D2AssertSite;
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0
// iblis: differs what a check hands on is known by its address here

// 0x0000000140CBF120
void sub_0000000140CBF120(Object_140CBF120* pArg1, unsigned long long nArg2)
{
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\internal\\chained_hash_table.h"
    BC_ASSERT_SAY((void*)nArg2 <= sub_0000000140CBF0E0(pArg1), (&c0 = *(char*)(&nArg2), &c1 = *(char*)pArg1), "requested <= max_bucket_count()", "requested", void* pLocal1 = sub_0000000140CBF0E0((&c1)); return sub_0000000140334FE0((D2AssertSite*)&site, *(void*const*)(&c0), *(void*const*)(&pLocal1)););
    unsigned char nLocal1;
    sub_0000000140CBE8A0(pArg1, &nLocal1);
    unsigned char nLocal2;
    sub_0000000140CBE580(pArg1, &nLocal2);
    unsigned char nLocal4;
    unsigned char nLocal3;
    sub_0000000140CB8FA0(&nLocal3, sub_0000000140CBE1F0(pArg1, &nLocal4));
    unsigned long long nLocal5 = (unsigned long long)((float)(unsigned long long)pArg1->p10 / pArg1->f18);
    if ((float)nLocal5 * pArg1->f18 < (float)(unsigned long long)pArg1->p10)
    {
        ++nLocal5;
    }
    if (nLocal5 < nArg2)
    {
        nLocal5 = nArg2;
    }
    void* pLocal6 = (void*)8;
    while (pLocal6 < (void*)nLocal5)
    {
        pLocal6 = (void*)((long long)pLocal6 << 1);
    }
    if (pLocal6 == pArg1->p00 && pArg1->p08)
    {
        return;
    }
    Object_140CBF120_1* pLocal7 = (Object_140CBF120_1*)sub_0000000140CBE9E0(&nLocal3, pLocal6);
    unsigned long long nLocal8 = 0;
    for (; (void*)nLocal8 < pLocal6; ++nLocal8)
    {
        pLocal7->a00[nLocal8] = 0;
    }
    if (pArg1->p08)
    {
        unsigned long long nLocal9 = 0;
        for (; (void*)nLocal9 < pArg1->p00; ++nLocal9)
        {
            Object_140CBF120_3* pLocal10 = (Object_140CBF120_3*)pArg1->p08->a00[nLocal9];
            while (pLocal10)
            {
                Object_140CBF120_4* pLocal11 = (Object_140CBF120_4*)sub_0000000140CBA8B0(&pLocal10->n08);
                unsigned long long nLocal12 = (long long)sub_0000000140CBD740(&nLocal1, pLocal11->p00) & (long long)((char*)pLocal6 - 1);
                Object_140CBF120_5* pLocal13 = (Object_140CBF120_5*)pLocal10;
                Object_140CBF120_6* pLocal14 = (Object_140CBF120_6*)pLocal13->p00;
                if (false)
                {
                    while (pLocal14 && sub_0000000140CBD6A0(&nLocal2, pLocal11, sub_0000000140CBA8B0(&pLocal14->n08)))
                    {
                        pLocal13 = (Object_140CBF120_5*)pLocal14;
                        pLocal14 = (Object_140CBF120_6*)pLocal13->p00;
                    }
                }
                pLocal13->p00 = (void*)pLocal7->a00[nLocal12];
                pLocal7->a00[nLocal12] = (long long)pLocal10;
                pLocal10 = (Object_140CBF120_3*)pLocal14;
            }
        }
    }
    sub_0000000140CBEC70(&nLocal3, pArg1->p08);
    pArg1->p00 = pLocal6;
    pArg1->p08 = (Object_140CBF120_2*)pLocal7;
}
