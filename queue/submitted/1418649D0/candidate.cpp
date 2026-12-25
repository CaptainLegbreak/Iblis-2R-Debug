// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418770E0;
struct Object_1418770E0_1;
struct Object_1418649D0;
struct Object_1418649D0_1;
struct Object_1418649D0_2;
struct Object_1418649D0_3;
struct Object_1418649D0_2;
struct Object_1418649D0_5;
struct Object_1418649D0
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    char _unk0x20[0x138];
    int n158;                           // 0x158
};
struct Object_1418649D0_1
{
    Object_1418649D0_1() = default; Object_1418649D0_1(int);
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418649D0_2
{
    long long _unk0x00[4];
};
struct Object_1418649D0_3
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_1418649D0_5
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};

void* sub_0000000141848950(void*, int);   // 0x0000000141848950
void sub_00000001418770E0(Object_1418770E0_1*, Object_1418770E0*);   // 0x00000001418770E0

// 0x00000001418649D0
void* sub_00000001418649D0(Object_1418649D0* pArg1, void* pArg2, Object_1418649D0_3* pArg3)
{
    if (pArg1->n158 == -1)
    {
        Object_1418649D0_1 tLocal1;
        tLocal1.n00 = pArg1->n10;
        tLocal1.n10 = pArg1->n10;
        *(Object_1418649D0_2*)pArg2 = *(Object_1418649D0_2*)(&tLocal1);
        return pArg2;
    }
    void* pLocal2 = &pArg3->n628;
    Object_1418649D0_2 tLocal3;
    tLocal3 = *(Object_1418649D0_2*)sub_0000000141848950(pLocal2, pArg1->n158);
    void* pLocal4 = &pArg3->n628;
    int nLocal5 = ((Object_1418649D0_5*)sub_0000000141848950(pLocal4, pArg1->n158))->n3C;
    void* pLocal6;
    for (; nLocal5 != -1; pLocal6 = &pArg3->n628, nLocal5 = ((Object_1418649D0_5*)sub_0000000141848950(pLocal6, nLocal5))->n3C)
    {
        void* pLocal7 = &pArg3->n628;
        sub_00000001418770E0((Object_1418770E0_1*)(&tLocal3), (Object_1418770E0*)sub_0000000141848950(pLocal7, nLocal5));
    }
    *(Object_1418649D0_2*)pArg2 = tLocal3;
    return pArg2;
}
