// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_1418370B0;
struct Object_1418370B0
{
    __m128 n00;                         // 0x00
};

float bcAbs(float);   // 0x000000014041B140
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490

// 0x00000001418370B0
bool bcIsNormalized3(Object_1418370B0* pArg1)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = sub_00000001413D5490(&nLocal1);
    __m128 nLocal3 = nLocal2;
    return 4.76837158e-06f > bcAbs(bcGetX(&nLocal3) - 1.0f);
}
