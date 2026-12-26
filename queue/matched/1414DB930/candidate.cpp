// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414DB930;
struct Object_1414DB930_1;
struct Object_1414DB930
{
    void* p00;                          // 0x00
};
struct Object_1414DB930_1
{
    __m128 n00;                         // 0x00
};

void sub_0000000141842FD0(void*, __m128, float, float);   // 0x0000000141842FD0
// iblis: differs a struct is passed by value
void* sub_00000001418694E0(void*);   // 0x00000001418694E0
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x00000001414DB930
void sub_00000001414DB930(Object_1414DB930* pArg1, Object_1414DB930_1* pArg2)
{
    void* pLocal1 = sub_00000001418694E0(pArg1->p00);
    float fLocal2 = 100.0f;
    float fLocal3 = 1.0f;
    sub_0000000141842FD0(pLocal1, pArg2->n00, 1.0f, 100.0f);
}
