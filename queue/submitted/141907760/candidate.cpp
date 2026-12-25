// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141907760;
struct Object_141907760_1;
struct Object_141907760
{
    __m128 n00;                         // 0x00
};
struct Object_141907760_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

bool sub_00000001418AFA50(void*, void*);   // 0x00000001418AFA50

// 0x0000000141907760
unsigned char sub_0000000141907760(Object_141907760_1* pArg1, Object_141907760* pArg2)
{
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal4;
    __m128 nLocal3;
    int nLocal5;
    if (sub_00000001418AFA50(&nLocal2, &nLocal1) && (nLocal3 = pArg1->n10, nLocal4 = pArg2->n00, sub_00000001418AFA50(&nLocal4, &nLocal3)))
    {
        nLocal5 = 1;
    }
    else
    {
        nLocal5 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal5 + 0));
}
