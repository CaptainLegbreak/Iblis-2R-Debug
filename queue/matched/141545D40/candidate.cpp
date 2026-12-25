// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141545D40;
struct Object_141545D40_1;
struct Object_141545D40_2;
struct Object_141545D40_3;
struct Object_141545D40_2;
struct Object_141545D40
{
    char _unk0x00[0xB0];
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
};
struct Object_141545D40_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_141545D40_2
{
    long long _unk0x00[2];
};
struct Object_141545D40_3
{
    void* _unk0x00[2];
};

extern __m128 g_0000000145F67A60;   // 0x0000000145F67A60
__m128 sub_00000001413D59D0(void*);   // 0x00000001413D59D0
void* sub_00000001437999C0(void*, void*);   // 0x00000001437999C0

// 0x0000000141545D40
void sub_0000000141545D40(Object_141545D40* pArg1, Object_141545D40_1* pArg2)
{
    pArg1->nB0 = pArg2->n30;
    Object_141545D40_3 tLocal1;
    Object_141545D40_2 tLocal2;
    tLocal2 = *(Object_141545D40_2*)sub_00000001437999C0(&tLocal1, pArg2);
    pArg1->nC0 = sub_00000001413D59D0(&tLocal2);
    pArg1->nD0 = g_0000000145F67A60;
}
