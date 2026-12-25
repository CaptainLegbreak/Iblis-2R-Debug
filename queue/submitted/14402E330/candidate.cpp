// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>


typedef struct Object_14402E330 Object_14402E330;
typedef struct Object_14402E330_1 Object_14402E330_1;
struct Object_14402E330
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14402E330_1
{
    __m128 n00;                         // 0x00
};

__m128 sub_00000001413D5590(void*, void*, float);   // 0x00000001413D5590

// 0x000000014402E330
void* sub_000000014402E330(Object_14402E330* pArg1, Object_14402E330_1* pArg2)
{
    __m128 nLocal1 = pArg1->n10;
    __m128 nLocal2 = pArg1->n00;
    pArg2->n00 = sub_00000001413D5590(&nLocal2, &nLocal1, 0.5f);
    return pArg2;
}
