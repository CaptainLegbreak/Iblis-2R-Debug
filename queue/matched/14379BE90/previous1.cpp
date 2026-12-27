// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14379BE90;
struct Object_14379BE90_1;
struct Object_14379BE90_2;
struct Object_14379BE90_1;
struct Object_14379BE90
{
    __m128 n00;                         // 0x00
};
struct Object_14379BE90_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
};
struct Object_14379BE90_2
{
    void* _unk0x00[2];
};

extern void* g_000000014826F140;   // 0x000000014826F140
void* sub_0000000142CE08E0(void*, void*);   // 0x0000000142CE08E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014379E5F0(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014379E5F0

// 0x000000014379BE90
void sub_000000014379BE90(void* pArg1, void* pArg2, Object_14379BE90* pArg3)
{
    __m128 nLocal1 = pArg3->n00;
    Object_14379BE90_2 tLocal2;
    Object_14379BE90_1 tLocal3;
    tLocal3 = *(Object_14379BE90_1*)sub_0000000142CE08E0(&tLocal2, &nLocal1);
    sub_000000014379E5F0(pArg1, pArg2, g_000000014826F140, &tLocal3, &tLocal3.n04, &tLocal3.n08, &tLocal3.n0C);
}
