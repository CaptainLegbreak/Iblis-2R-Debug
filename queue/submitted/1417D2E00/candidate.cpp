// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1413D3B80;
struct Object_1417D2E00;
struct Object_1417D2E00_1;
struct Object_1417D2E00
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1417D2E00_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    float f30;                          // 0x30
    float f34;                          // 0x34
    char _unk0x38[0x8];
};

extern __m128 g_0000000145FEAA50;   // 0x0000000145FEAA50
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D3B80(Object_1413D3B80*);   // 0x00000001413D3B80
void sub_00000001417D4C90(void*, void*);   // 0x00000001417D4C90

// 0x00000001417D2E00
void* sub_00000001417D2E00(Object_1417D2E00* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_1417D2E00_1 tLocal2;
    tLocal2.n00 = g_0000000145FEAA50;
    tLocal2.n10 = g_0000000145FEAA50;
    tLocal2.n20 = g_0000000145FEAA50;
    tLocal2.f30 = 0.0f;
    tLocal2.f34 = 0.0f;
    sub_00000001417D4C90(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D3B80((Object_1413D3B80*)(&pArg1->n48));
}
