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

struct Object_140696260;
struct Object_140696260_1;
struct Object_140E9CF50;
struct Object_140E9CF50_1;
struct Object_140E9CF50_2;
struct Object_140E9CF50_3;
struct Object_140E9CF50_4;
struct Object_140E9CF50_5;
struct Object_140E9CF50_6;
struct Object_140E9CF50
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    unsigned short _unk0x04;
};
struct Object_140E9CF50_1
{
    void* p00;                          // 0x00
    Object_140E9CF50_3* p08;            // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};
struct Object_140E9CF50_2
{
    long long a00[1];
};
struct Object_140E9CF50_3
{
    long long a00[1];
};
struct Object_140E9CF50_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140E9CF50_5
{
    void* p00;                          // 0x00
};
struct Object_140E9CF50_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001403789D0(void*, void*);   // 0x00000001403789D0
void* sub_0000000140392000(void*, void*);   // 0x0000000140392000
void sub_0000000140396AB0(void*, void*);   // 0x0000000140396AB0
void* sub_0000000140696230(void*, short*);   // 0x0000000140696230
bool sub_0000000140696260(void*, Object_140696260*, Object_140696260_1*);   // 0x0000000140696260
void sub_0000000140696470(void*, void*);   // 0x0000000140696470
void* sub_0000000140696600(void*, void*);   // 0x0000000140696600
void* sub_0000000140E9BBE0(void*);   // 0x0000000140E9BBE0
void* sub_0000000140E9C970(void*, void*);   // 0x0000000140E9C970
// iblis: differs the result is used here
void* sub_0000000140E9CE00(void*);   // 0x0000000140E9CE00

struct D2AssertSite;
bool sub_0000000140334FE0(D2AssertSite*, void*const&, void*const&);   // 0x0000000140334FE0
// iblis: differs what a check hands on is known by its address here

// 0x0000000140E9CF50
void sub_0000000140E9CF50(Object_140E9CF50_1* pArg1, unsigned long long nArg2)
{
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\internal\\chained_hash_table.h"
    BC_ASSERT_SAY((void*)nArg2 <= sub_0000000140E9CE00(pArg1), (&c0 = *(char*)(&nArg2), &c1 = *(char*)pArg1), "requested <= max_bucket_count()", "requested", void* pLocal1 = sub_0000000140E9CE00((&c1)); return sub_0000000140334FE0((D2AssertSite*)&site, *(void*const*)(&c0), *(void*const*)(&pLocal1)););
    Object_140E9CF50 tLocal1;
    sub_0000000140696600(pArg1, &tLocal1.n01);
    sub_0000000140696470(pArg1, &tLocal1.n02);
    unsigned char nLocal2;
    sub_00000001403789D0(&tLocal1, sub_0000000140392000(pArg1, &nLocal2));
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
    Object_140E9CF50_2* pLocal5 = (Object_140E9CF50_2*)sub_0000000140E9C970(&tLocal1, pLocal4);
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
            Object_140E9CF50_4* pLocal8 = (Object_140E9CF50_4*)pArg1->p08->a00[nLocal7];
            while (pLocal8)
            {
                void* pLocal9 = sub_0000000140E9BBE0(&pLocal8->n08);
                unsigned long long nLocal10 = (long long)sub_0000000140696230(&tLocal1.n01, (short*)pLocal9) & (long long)((char*)pLocal4 - 1);
                Object_140E9CF50_5* pLocal11 = (Object_140E9CF50_5*)pLocal8;
                Object_140E9CF50_6* pLocal12 = (Object_140E9CF50_6*)pLocal11->p00;
                if (false)
                {
                    while (pLocal12 && sub_0000000140696260(&tLocal1.n02, (Object_140696260*)pLocal9, (Object_140696260_1*)sub_0000000140E9BBE0(&pLocal12->n08)))
                    {
                        pLocal11 = (Object_140E9CF50_5*)pLocal12;
                        pLocal12 = (Object_140E9CF50_6*)pLocal11->p00;
                    }
                }
                pLocal11->p00 = (void*)pLocal5->a00[nLocal10];
                pLocal5->a00[nLocal10] = (long long)pLocal8;
                pLocal8 = (Object_140E9CF50_4*)pLocal12;
            }
        }
    }
    sub_0000000140396AB0(&tLocal1, pArg1->p08);
    pArg1->p00 = pLocal4;
    pArg1->p08 = (Object_140E9CF50_3*)pLocal5;
}
