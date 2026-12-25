// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14188D900;
struct Object_14188D900
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};

bool bcIsFinite3(void*);   // 0x00000001414E7260
bool dmEQZ(void*);   // 0x0000000141804430
bool bcIsNormalized3(void*);   // 0x00000001418370B0

// 0x000000014188D900
bool sub_000000014188D900(Object_14188D900* pArg1)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal3;
    __m128 nLocal2;
    int nLocal4;
    if (bcIsFinite3(&nLocal1) && (nLocal2 = pArg1->n10, bcIsFinite3(&nLocal2)) && (nLocal3 = pArg1->n20, bcIsFinite3(&nLocal3)))
    {
        nLocal4 = 1;
    }
    else
    {
        nLocal4 = 0;
    }
    unsigned char nLocal5 = *(unsigned char*)((char*)&nLocal4 + 0);
    __m128 nLocal6 = pArg1->n10;
    __m128 nLocal7;
    int nLocal8;
    if (!bcIsNormalized3(&nLocal6) && (nLocal7 = pArg1->n20, !dmEQZ(&nLocal7)))
    {
        nLocal8 = 0;
    }
    else
    {
        nLocal8 = 1;
    }
    unsigned char nLocal9 = *(unsigned char*)((char*)&nLocal8 + 0);
    return nLocal5 && nLocal9;
}
