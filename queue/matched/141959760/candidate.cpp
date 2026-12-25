// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_14184C3B0;
struct Object_14194D1B0;
struct Object_141959760;
struct Object_141959760_1;
struct Object_141959760_2;
struct Object_141959760
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141959760_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_141959760_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool dmGEZ(void*);   // 0x00000001418045E0
void* sub_000000014184C3B0(Object_14184C3B0*, void*, int);   // 0x000000014184C3B0
void* sub_000000014194D1B0(Object_14194D1B0*, int);   // 0x000000014194D1B0
void* sub_000000014194D230(void*);   // 0x000000014194D230

// 0x0000000141959760
bool sub_0000000141959760(Object_141959760* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p00;
    Object_141959760_1* pLocal2 = (Object_141959760_1*)sub_000000014194D1B0((Object_14194D1B0*)pLocal1, nArg2);
    Object_141959760_2* pLocal3 = (Object_141959760_2*)sub_000000014194D230(pLocal2);
    void* pLocal4 = pArg1->p00;
    __m128 nLocal5;
    sub_000000014184C3B0((Object_14184C3B0*)pLocal4, &nLocal5, pLocal2->n02);
    void* pLocal6 = pArg1->p00;
    __m128 nLocal7;
    sub_000000014184C3B0((Object_14184C3B0*)pLocal6, &nLocal7, pLocal3->n02);
    __m128 nLocal8 = pArg1->n10;
    __m128 nLocal9 = pArg1->n20;
    __m128 nLocal10 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal9), (Object_141110BB0_1*)(&nLocal8));
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = nLocal5;
    __m128 nLocal13 = bcDot3(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal10;
    __m128 nLocal15 = nLocal7;
    __m128 nLocal16 = bcDot3(&nLocal15, &nLocal14);
    __m128 nLocal17 = nLocal16;
    __m128 nLocal18 = nLocal13;
    __m128 nLocal19 = sub_00000001414DCC20(&nLocal18, &nLocal17);
    __m128 nLocal20 = nLocal19;
    if (dmGEZ(&nLocal20))
    {
        return false;
    }
    return true;
}
