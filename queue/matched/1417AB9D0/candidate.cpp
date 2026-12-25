// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1417AB9D0;
struct Object_1417AB9D0_1;
struct Object_1417AB9D0_2;
struct Object_1417AB9D0_3;
struct Object_1417AB9D0
{
    Object_1417AB9D0_1* p00;            // 0x00
};
struct Object_1417AB9D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1417AB9D0_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
};
struct Object_1417AB9D0_3
{
    long long _unk0x00[4];
};

extern __m128 g_0000000145FDFE10;   // 0x0000000145FDFE10
extern __m128 g_0000000145FDFE30;   // 0x0000000145FDFE30
void* sub_00000001417A7310(void*, int);   // 0x00000001417A7310

// 0x00000001417AB9D0
void sub_00000001417AB9D0(Object_1417AB9D0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->p00->n08;
    Object_1417AB9D0_2* pLocal2 = (Object_1417AB9D0_2*)sub_00000001417A7310(pLocal1, nArg2);
    pLocal2->n00 = g_0000000145FDFE10;
    pLocal2->n10 = g_0000000145FDFE30;
    *(Object_1417AB9D0_3*)(&pLocal2->n20) = *(Object_1417AB9D0_3*)pLocal2;
}
