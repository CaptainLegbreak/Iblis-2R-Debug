// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_1414E7260;
struct Object_1414E7260
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145F5BB90;   // 0x0000000145F5BB90
__m128 sub_00000001414E7190(void*, void*);   // 0x00000001414E7190
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001414E71D0(void*);   // 0x00000001414E71D0
__m128 sub_00000001414E7220(void*, void*);   // 0x00000001414E7220

// 0x00000001414E7260
bool bcIsFinite3(Object_1414E7260* pArg1)
{
    __m128 nLocal1 = g_0000000145F5BB90;
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = sub_00000001414E7190(&nLocal2, &nLocal1);
    __m128 nLocal4 = g_0000000145F5BB90;
    __m128 nLocal5 = nLocal3;
    __m128 nLocal6 = sub_00000001414E7220(&nLocal5, &nLocal4);
    nLocal3 = nLocal6;
    __m128 nLocal7 = nLocal3;
    return !sub_00000001414E71D0(&nLocal7);
}
