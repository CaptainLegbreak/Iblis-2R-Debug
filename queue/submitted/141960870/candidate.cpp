// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141830790;
struct Object_141960870;
struct Object_141960870_1;
struct Object_141960870_2;
struct Object_141960870_3;
struct Object_141960870_4;
struct Object_141960870
{
    __m128 n00;                         // 0x00
};
struct Object_141960870_1
{
    float f00;                          // 0x00
};
struct Object_141960870_2
{
    float f00;                          // 0x00
};
struct Object_141960870_3
{
    float f00;                          // 0x00
};
struct Object_141960870_4
{
    float f00;                          // 0x00
};

void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
void* sub_0000000141830790(Object_141830790*, void*, int);   // 0x0000000141830790
int sub_0000000141830830(void*);   // 0x0000000141830830
float sub_00000001418372F0(void*, void*);   // 0x00000001418372F0

// 0x0000000141960870
void sub_0000000141960870(void* pArg1, Object_141960870* pArg2, Object_141960870_3* pArg3, Object_141960870_4* pArg4)
{
    float fLocal1 = 3.402823466e+38f;
    float fLocal2 = -3.402823466e+38f;
    int nLocal3 = 0;
    for (; nLocal3 < sub_0000000141830830(pArg1); ++nLocal3)
    {
        __m128 nLocal4;
        sub_0000000141830790((Object_141830790*)pArg1, &nLocal4, nLocal3);
        __m128 nLocal5 = pArg2->n00;
        __m128 nLocal6 = nLocal4;
        float fLocal7 = sub_00000001418372F0(&nLocal6, &nLocal5);
        fLocal1 = ((Object_141960870_1*)sub_00000001405EDAB0(&fLocal1, &fLocal7))->f00;
        fLocal2 = ((Object_141960870_2*)sub_0000000140547790(&fLocal2, &fLocal7))->f00;
    }
    pArg3->f00 = fLocal1;
    pArg4->f00 = fLocal2;
}
