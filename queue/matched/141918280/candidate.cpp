// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141918280;
struct Object_141918280
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

bool bcIsFinite3(void*);   // 0x00000001414E7260
bool bcIsFinite4(void*);   // 0x00000001418031A0

// 0x0000000141918280
bool sub_0000000141918280(Object_141918280* pArg1)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2;
    int nLocal3;
    if (bcIsFinite3(&nLocal1) && (nLocal2 = pArg1->n10, bcIsFinite4(&nLocal2)))
    {
        nLocal3 = 1;
    }
    else
    {
        nLocal3 = 0;
    }
    return *(bool*)&*(unsigned char*)((char*)&nLocal3 + 0);
}
