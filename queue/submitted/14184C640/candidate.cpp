// iblis: lang:c
typedef struct Object_14184C640 Object_14184C640;
typedef struct Object_14184C640_1 Object_14184C640_1;
#include <xmmintrin.h>

struct Object_14184C640
{
    __m128 n00;                         // 0x00
};
struct Object_14184C640_1
{
    __m128 n00;                         // 0x00
};


// 0x000000014184C640
unsigned char dmAll_EQ3(Object_14184C640* pArg1, Object_14184C640_1* pArg2)
{
    __m128 nLocal1 = _mm_cmpeq_ps(pArg1->n00, pArg2->n00);
    __m128 nLocal2 = nLocal1;
    return (_mm_movemask_ps(nLocal2) & 7) == 7;
}
