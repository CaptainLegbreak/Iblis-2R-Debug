// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_1418390A0_2;
struct Object_1418390A0_3;
struct Object_1418390A0_4;
struct Object_1418390A0_5;
struct Object_1418390A0
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x5C];
    char n98;                           // 0x98
};
struct Object_1418390A0_1
{
    char _unk0x00[0x501];
    unsigned char n501;                 // 0x501
    unsigned char n502;                 // 0x502
    char _unk0x503[0xF5];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x17];
    unsigned char n610;                 // 0x610
};
struct Object_1418390A0_2
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x20];
    unsigned char n50;                  // 0x50
};
struct Object_1418390A0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418390A0_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418390A0_5
{
    long long _unk0x00[4];
};

extern __m128 g_0000000145FF0D20;   // 0x0000000145FF0D20
void sub_0000000141830470(void*, void*, void*);   // 0x0000000141830470
void* sub_0000000141848860(void*, int);   // 0x0000000141848860
void* sub_0000000141848A40(void*, int);   // 0x0000000141848A40

// 0x00000001418390A0
void* sub_00000001418390A0(Object_1418390A0* pArg1, void* pArg2, Object_1418390A0_1* pArg3)
{
    Object_1418390A0_3 tLocal5;
    if (pArg1->n98 == 1)
    {
        void* pLocal1 = &pArg3->n5F8;
        Object_1418390A0_2* pLocal2 = (Object_1418390A0_2*)sub_0000000141848860(pLocal1, pArg1->n38);
        if (pArg3->n501 && !pArg3->n502)
        {
            void* pLocal3 = &pLocal2->n50;
            __m128 nLocal4 = g_0000000145FF0D20;
            sub_0000000141830470(pLocal3, pArg2, &nLocal4);
            return pArg2;
        }
        tLocal5.n10 = pLocal2->n20;
        tLocal5.n00 = pLocal2->n10;
    }
    else
    {
        void* pLocal6 = &pArg3->n610;
        Object_1418390A0_4* pLocal7 = (Object_1418390A0_4*)sub_0000000141848A40(pLocal6, pArg1->n38);
        tLocal5.n10 = pLocal7->n00;
        tLocal5.n00 = pLocal7->n10;
    }
    *(Object_1418390A0_5*)pArg2 = *(Object_1418390A0_5*)(&tLocal5);
    return pArg2;
}
