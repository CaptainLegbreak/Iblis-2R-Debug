// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141806870;
struct Object_141806870
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};

bool bcIsFinite3(void*);   // 0x00000001414E7260
bool bcIsFinite(float);   // 0x0000000141803290
bool bcIsNormalized3(void*);   // 0x00000001418370B0

// 0x0000000141806870
bool sub_0000000141806870(Object_141806870* pArg1)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2;
    int nLocal3;
    if (bcIsFinite3(&nLocal1) && (nLocal2 = pArg1->n10, bcIsFinite3(&nLocal2)) && bcIsFinite(pArg1->f20))
    {
        nLocal3 = 1;
    }
    else
    {
        nLocal3 = 0;
    }
    unsigned char nLocal4 = *(unsigned char*)((char*)&nLocal3 + 0);
    __m128 nLocal5 = pArg1->n10;
    unsigned char nLocal6 = (unsigned char)bcIsNormalized3(&nLocal5);
    return nLocal4 && nLocal6;
}
