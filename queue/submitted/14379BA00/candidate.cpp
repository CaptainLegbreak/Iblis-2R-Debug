// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_142CE08E0_1;
struct Object_14379BA00;
struct Object_14379BA00_1;
struct Object_14379BA00_2;
struct Object_14379BA00_1;
struct Object_14379BA00
{
    __m128 n00;                             // 0x00
};
struct Object_14379BA00_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
};
struct Object_14379BA00_2
{
    void* _unk0x00[2];
};

extern void* g_000000014826F008;   // 0x000000014826F008
void* sub_0000000142CE08E0(Object_142CE08E0_1*, void*);   // 0x0000000142CE08E0
void sub_000000014379DFC0(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014379DFC0

// 0x000000014379BA00
void sub_000000014379BA00(void* dst, void* dstLen, Object_14379BA00* _v)
{
    __m128 nLocal1 = _v->n00;
    Object_14379BA00_1 v;
    Object_14379BA00_2 tLocal2;
    v = *(Object_14379BA00_1*)sub_0000000142CE08E0((Object_142CE08E0_1*)(&tLocal2), &nLocal1);
    sub_000000014379DFC0(dst, dstLen, g_000000014826F008, (void*)"bcVec4A", &v, &v.n04, &v.n08, &v.n0C);
}
