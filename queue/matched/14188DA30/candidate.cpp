// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14188DA30;
struct Object_14188DA30
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

extern __m128 g_0000000145FF6160;   // 0x0000000145FF6160
__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480

// 0x000000014188DA30
void sub_000000014188DA30(Object_14188DA30* pArg1, void* pArg2, int nArg3)
{
    if (!nArg3)
    {
        pArg1->n00 = g_0000000145FF6160;
        pArg1->n10 = g_0000000145FF6160;
        return;
    }
    pArg1->n00 = ((__m128*)pArg2)[0];
    pArg1->n10 = ((__m128*)pArg2)[0];
    int nLocal1 = 1;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        __m128 nLocal2 = ((__m128*)pArg2)[nLocal1];
        __m128 nLocal3 = pArg1->n00;
        pArg1->n00 = sub_0000000141123480(&nLocal3, &nLocal2);
        __m128 nLocal4 = ((__m128*)pArg2)[nLocal1];
        __m128 nLocal5 = pArg1->n10;
        pArg1->n10 = sub_0000000141123440(&nLocal5, &nLocal4);
    }
}
