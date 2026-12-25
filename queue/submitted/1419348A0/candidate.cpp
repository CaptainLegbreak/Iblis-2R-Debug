// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14188B270;
struct Object_1419348A0;
struct Object_1419348A0_1;
struct Object_1419348A0_2;
struct Object_1419348A0_3;
struct Object_1419348A0_4;
struct Object_1419348A0_5;
struct Object_1419348A0_6;
struct Object_1419348A0_4;
struct Object_1419348A0_4;
struct Object_1419348A0_9;
struct Object_1419348A0_10;
struct Object_1419348A0
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_1419348A0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1419348A0_1
{
    char _unk0x00[0x14];
    Object_1419348A0_2 a14[1];
};
struct Object_1419348A0_3
{
    void* p00;                          // 0x00
    void* a08[4];
};
struct Object_1419348A0_4
{
    void* _unk0x00[4];
};
struct Object_1419348A0_5
{
    long long _unk0x00[4];
};
struct Object_1419348A0_6
{
    long long _unk0x00[4];
};
struct Object_1419348A0_9
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    char _unk0x40[0x1];
    unsigned char n41;                  // 0x41
};
struct Object_1419348A0_10
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000146001C40;   // 0x0000000146001C40
void* sub_0000000141839220(void*, void*, void*);   // 0x0000000141839220
void* sub_0000000141848950(void*, int);   // 0x0000000141848950
void* sub_000000014188B270(Object_14188B270*);   // 0x000000014188B270
bool sub_00000001418DC940(void*, void*);   // 0x00000001418DC940

// 0x00000001419348A0
bool sub_00000001419348A0(void* pArg1, void* pArg2, Object_1419348A0* pArg3, Object_1419348A0_1* pArg4, void* pArg5, void* pArg6, Object_1419348A0_10* pArg7)
{
    void* pLocal1 = &pArg3->n628;
    void* pLocal2 = sub_0000000141848950(pLocal1, pArg4->a14[0].n00);
    void* pLocal3 = &pArg3->n628;
    void* pLocal4 = sub_0000000141848950(pLocal3, pArg4->a14[1].n00);
    Object_1419348A0_3 tLocal5;
    sub_000000014188B270((Object_14188B270*)(&tLocal5.a08));
    Object_1419348A0_5 tLocal6;
    *(Object_1419348A0_4*)(&tLocal5.a08) = *(Object_1419348A0_4*)sub_0000000141839220(pLocal2, &tLocal6, pArg3);
    Object_1419348A0_4 tLocal8;
    Object_1419348A0_6 tLocal7;
    tLocal8 = *(Object_1419348A0_4*)sub_0000000141839220(pLocal4, &tLocal7, pArg3);
    Object_1419348A0_4 tLocal9;
    tLocal9 = *(Object_1419348A0_4*)pArg5;
    Object_1419348A0_9 tLocal10;
    *(Object_1419348A0_4*)(&tLocal10) = *(Object_1419348A0_4*)pArg6;
    tLocal10.n20 = pArg7->n00;
    tLocal10.n30 = g_0000000146001C40;
    tLocal10.n41 = 1;
    unsigned char nLocal11 = (unsigned char)sub_00000001418DC940(pArg2, &tLocal5.a08);
    return *(bool*)&nLocal11;
}
