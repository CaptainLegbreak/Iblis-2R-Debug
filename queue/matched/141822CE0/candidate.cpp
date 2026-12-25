// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141822CE0;
struct Object_141822CE0_1;
struct Object_141822CE0_2;
struct Object_141822CE0_3;
struct Object_141822CE0_4;
struct Object_141822CE0
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    __m128 n40;                         // 0x40
    char _unk0x50[0x50];
};
struct Object_141822CE0_1
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_141822CE0_2
{
    long long _unk0x00[16];
};
struct Object_141822CE0_4
{
    long long _unk0x00[5];
};
struct Object_141822CE0_3
{
    char _unk0x00[0x30];
    Object_141822CE0_4 a30[1];
};

void sub_0000000141820EB0(void*, void*, void*);   // 0x0000000141820EB0

// 0x0000000141822CE0
void sub_0000000141822CE0(Object_141822CE0_3* pArg1, void* pArg2, Object_141822CE0_1* pArg3, unsigned char nArg4)
{
    Object_141822CE0 tLocal1;
    tLocal1.p10 = pArg2;
    tLocal1.n00 = pArg3->n20;
    *(Object_141822CE0_2*)(&tLocal1.n20) = *(Object_141822CE0_2*)pArg3;
    unsigned char nLocal2 = nArg4;
    int nLocal3 = 0;
    for (; nLocal3 < 4; ++nLocal3)
    {
        if (nLocal2 & 1)
        {
            void* pLocal4 = &pArg1->a30[nLocal3];
            sub_0000000141820EB0(pLocal4, &tLocal1, &tLocal1.n20);
            tLocal1.n40 = tLocal1.n00;
        }
        nLocal2 = (unsigned char)(nLocal2 >> 1);
    }
}
