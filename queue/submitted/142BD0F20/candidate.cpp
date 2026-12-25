// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_142E88100;
struct Object_142BD0F20;
struct Object_142BD0F20_1;
struct Object_142BD0F20_2;
struct Object_142BD0F20_3;
struct Object_142BD0F20_4;
struct Object_142BD0F20
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};
struct Object_142BD0F20_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    Object_142BD0F20_2* p10;            // 0x10
    Object_142BD0F20_3* p18;            // 0x18
    Object_142BD0F20_4* p20;            // 0x20
};
struct Object_142BD0F20_2
{
    __m128 n00;                         // 0x00
};
struct Object_142BD0F20_3
{
    __m128 n00;                         // 0x00
};
struct Object_142BD0F20_4
{
    unsigned char n00;                  // 0x00
};

__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480
int sub_0000000142E88100(Object_142E88100*);   // 0x0000000142E88100
bool sub_0000000142FF17C0(void*, void*, void*);   // 0x0000000142FF17C0

// 0x0000000142BD0F20
void sub_0000000142BD0F20(Object_142BD0F20_1* pArg1, int nArg2, void* pArg3, Object_142BD0F20* pArg4, void* pArg5)
{
    __m128 nLocal1 = pArg4->n40;
    __m128 nLocal2 = pArg4->n50;
    if (sub_0000000142E88100((Object_142E88100*)pArg5))
    {
        void* pLocal3 = pArg1->p08;
        __m128 nLocal4 = nLocal2;
        __m128 nLocal5 = nLocal1;
        if (sub_0000000142FF17C0(pLocal3, &nLocal5, &nLocal4))
        {
            __m128 nLocal6 = nLocal1;
            __m128 nLocal7 = pArg1->p10->n00;
            __m128 nLocal8 = sub_0000000141123480(&nLocal7, &nLocal6);
            pArg1->p10->n00 = nLocal8;
            __m128 nLocal9 = nLocal2;
            __m128 nLocal10 = pArg1->p18->n00;
            __m128 nLocal11 = sub_0000000141123440(&nLocal10, &nLocal9);
            pArg1->p18->n00 = nLocal11;
            pArg1->p20->n00 = 1;
        }
    }
}
