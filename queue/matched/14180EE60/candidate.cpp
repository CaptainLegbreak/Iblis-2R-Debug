// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141834A00;
struct Object_14180EE60;
struct Object_14180EE60_1;
struct Object_14180EE60_2;
struct Object_14180EE60_3;
struct Object_14180EE60_4;
struct Object_14180EE60_5;
struct Object_14180EE60_6;
struct Object_14180EE60
{
    char _unk0x00[0x520];
    unsigned char n520;                 // 0x520
    char _unk0x521[0xD7];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x17];
    unsigned char n610;                 // 0x610
    char _unk0x611[0xA7];
    unsigned char n6B8;                 // 0x6B8
};
struct Object_14180EE60_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x2F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x13F];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_14180EE60_2
{
    __m128 n00;                         // 0x00
};
struct Object_14180EE60_3
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    char _unk0x20[0x30];
    unsigned char n50;                  // 0x50
};
struct Object_14180EE60_4
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x1C];
    unsigned char n58;                  // 0x58
};
struct Object_14180EE60_5
{
    long long _unk0x00[32];
};
struct Object_14180EE60_6
{
    long long _unk0x00[6];
};

void* sub_0000000141801750(void*, void*);   // 0x0000000141801750
int sub_000000014182FBA0(void*);   // 0x000000014182FBA0
int sub_000000014182FBC0(void*);   // 0x000000014182FBC0
int sub_000000014182FC40(void*);   // 0x000000014182FC40
void* sub_00000001418302D0(void*);   // 0x00000001418302D0
void* sub_00000001418302F0(void*);   // 0x00000001418302F0
void* sub_0000000141830310(void*);   // 0x0000000141830310
void sub_0000000141834A00(Object_141834A00*, void*);   // 0x0000000141834A00

// 0x000000014180EE60
void sub_000000014180EE60(Object_14180EE60* pArg1, Object_14180EE60_2* pArg2)
{
    int nLocal1 = sub_000000014182FBA0(&pArg1->n5F8);
    Object_14180EE60_1* pLocal2 = (Object_14180EE60_1*)sub_00000001418302D0(&pArg1->n5F8);
    int nLocal3 = 0;
    for (; nLocal3 < nLocal1; ++nLocal3, pLocal2 = (Object_14180EE60_1*)(&pLocal2->n1C0))
    {
        __m128 nLocal4 = pArg2->n00;
        sub_0000000141801750(&pLocal2->n10, &nLocal4);
        __m128 nLocal5 = pArg2->n00;
        sub_0000000141801750(&pLocal2->n50, &nLocal5);
        __m128 nLocal6 = pArg2->n00;
        sub_0000000141801750(&pLocal2->n80, &nLocal6);
        pLocal2 = (Object_14180EE60_1*)(&pLocal2->n1C0);
    }
    int nLocal7 = sub_000000014182FC40(&pArg1->n610);
    Object_14180EE60_3* pLocal8 = (Object_14180EE60_3*)sub_0000000141830310(&pArg1->n610);
    int nLocal9 = 0;
    for (; nLocal9 < nLocal7; ++nLocal9, pLocal8 = (Object_14180EE60_3*)(&pLocal8->n50))
    {
        __m128 nLocal10 = pLocal8->n10;
        __m128 nLocal11 = pArg2->n00;
        sub_0000000141801750(&nLocal10, &nLocal11);
        pLocal8->n10 = nLocal10;
        pLocal8 = (Object_14180EE60_3*)(&pLocal8->n50);
    }
    int nLocal12 = sub_000000014182FBC0(&pArg1->n6B8);
    Object_14180EE60_4* pLocal13 = (Object_14180EE60_4*)sub_00000001418302F0(&pArg1->n6B8);
    int nLocal14 = 0;
    for (; nLocal14 < nLocal12; ++nLocal14, pLocal13 = (Object_14180EE60_4*)(&pLocal13->n58))
    {
        int nLocal15 = pLocal13->n38;
        int nLocal16 = 0;
        for (; nLocal16 < nLocal15; ++nLocal16)
        {
            void* pLocal17 = (Object_14180EE60_5*)pLocal13->p30 + nLocal16;
            __m128 nLocal18 = pArg2->n00;
            sub_0000000141801750(&((Object_14180EE60_6*)pLocal17)[0], &nLocal18);
            __m128 nLocal19 = pArg2->n00;
            sub_0000000141801750(&((Object_14180EE60_6*)pLocal17)[1], &nLocal19);
            __m128 nLocal20 = pArg2->n00;
            sub_0000000141801750(&((Object_14180EE60_6*)pLocal17)[2], &nLocal20);
            __m128 nLocal21 = pArg2->n00;
            sub_0000000141801750(&((Object_14180EE60_6*)pLocal17)[3], &nLocal21);
        }
    }
    void* pLocal22 = &pArg1->n520;
    __m128 nLocal23 = pArg2->n00;
    sub_0000000141834A00((Object_141834A00*)pLocal22, &nLocal23);
}
