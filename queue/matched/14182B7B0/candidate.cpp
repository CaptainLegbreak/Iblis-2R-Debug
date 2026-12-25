// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14182B7B0;
struct Object_14182B7B0_1;
struct Object_14182B7B0
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x10];
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    char _unk0xA0[0x10C];
    char n1AC;                          // 0x1AC
};
struct Object_14182B7B0_1
{
    __m128 n00;                         // 0x00
};

void sub_0000000141836DF0(void*);   // 0x0000000141836DF0
void sub_0000000141890FB0(void*, void*);   // 0x0000000141890FB0

// 0x000000014182B7B0
void sub_000000014182B7B0(Object_14182B7B0* pArg1, Object_14182B7B0_1* pArg2)
{
    if (pArg1->n1AC != 2)
    {
        void* pLocal1 = &pArg1->n50;
        __m128 nLocal2 = pArg2->n00;
        sub_0000000141890FB0(pLocal1, &nLocal2);
        pArg1->n50 = pArg1->n80;
        pArg1->n60 = pArg1->n90;
        sub_0000000141836DF0(pArg1);
    }
}
