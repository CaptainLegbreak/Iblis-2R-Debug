// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14402DC90;
struct Object_14402DC90_1;
struct Object_14402DC90
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14402DC90_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

__m128 sub_0000000141802AD0(void*, void*);   // 0x0000000141802AD0
bool sub_0000000141859B90(void*);   // 0x0000000141859B90
__m128 sub_0000000141861800(void*, void*);   // 0x0000000141861800

// 0x000000014402DC90
unsigned char sub_000000014402DC90(Object_14402DC90_1* pArg1, Object_14402DC90* pArg2)
{
    __m128 nLocal1 = pArg2->n10;
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = sub_0000000141861800(&nLocal2, &nLocal1);
    __m128 nLocal6;
    __m128 nLocal4;
    __m128 nLocal5;
    int nLocal7;
    if (sub_0000000141859B90(&nLocal3) && (nLocal4 = pArg2->n00, nLocal5 = pArg1->n10, nLocal6 = sub_0000000141802AD0(&nLocal5, &nLocal4), sub_0000000141859B90(&nLocal6)))
    {
        nLocal7 = 1;
    }
    else
    {
        nLocal7 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal7 + 0));
}
