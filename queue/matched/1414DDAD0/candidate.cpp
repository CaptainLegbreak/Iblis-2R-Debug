// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1406EA990;
struct Object_1414DDAD0;
struct Object_1414DDAD0
{
    __m128 n00;                         // 0x00
};

float bcGetX(void*);   // 0x00000001406EA8B0
__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990

// 0x00000001414DDAD0
float sub_00000001414DDAD0(Object_1414DDAD0* pArg1)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = bcLenSquared3((Object_1406EA990*)(&nLocal1));
    __m128 nLocal3 = nLocal2;
    return bcGetX(&nLocal3);
}
