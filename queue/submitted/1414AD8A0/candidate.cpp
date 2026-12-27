// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_1414AD8A0;
struct Object_1414AD8A0
{
    float f00;                          // 0x00
};

extern __m128 g_0000000145F47430;   // 0x0000000145F47430
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001414DB1E0(void*, void*, void*, float);   // 0x00000001414DB1E0
// iblis: differs the types here are placeholders, and the code is the same
__m128 bcQuatA_FromMtx(void*);   // 0x0000000143799A90
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414AD8A0
void sub_00000001414AD8A0(Object_1414AD8A0* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    __m128 nLocal1 = bcQuatA_FromMtx(sub_00000001406E8540((D2Record141374A40Strc*)pArg3));
    __m128 nLocal2 = g_0000000145F47430;
    void* pLocal3 = sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
    __m128 nLocal4 = nLocal2;
    __m128 nLocal5 = sub_0000000141123AD0(pLocal3, &nLocal4);
    void* pLocal6 = pArg4;
    __m128 nLocal7 = nLocal1;
    __m128 nLocal8 = nLocal5;
    sub_00000001414DB1E0(pLocal6, &nLocal8, &nLocal7, pArg1->f00);
}
