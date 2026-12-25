// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_141109EC0;
struct Object_141853530;
struct Object_141853530_1;
struct Object_141853530_2;
struct Object_141853530_3;
struct Object_141853530_4;
struct Object_141853530
{
    __m128 n00;                         // 0x00
};
#pragma pack(push, 1)
struct Object_141853530_1
{
    char _unk0x00[0x58];
    unsigned short n58;                 // 0x58
    char _unk0x5A[0x2];
    void* p5C;                          // 0x5C
    void* p64;                          // 0x64
    float f6C;                          // 0x6C
    char _unk0x70[0x20];
    unsigned char n90;                  // 0x90
};
#pragma pack(pop)
struct Object_141853530_2
{
    __m128 n00;                         // 0x00
};
#pragma pack(push, 1)
struct Object_141853530_3
{
    int _unk0x00;
    void* p04;                          // 0x04
    void* p0C;                          // 0x0C
    int _unk0x14;
    void* _unk0x18[1];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    float f40;                          // 0x40
    int _unk0x44;
    void* _unk0x48[1];
    __m128 n50;                         // 0x50
    void* _unk0x60[2];
    float f70;                          // 0x70
    int _unk0x74;
    void* _unk0x78[1];
    void* p80;                          // 0x80
    void* _unk0x88[1];
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    void* _unk0xB0[7];
    unsigned short _unk0xE8;
    unsigned short nEA;                 // 0xEA
    unsigned short _unk0xEC;
    unsigned char nEE;                  // 0xEE
    unsigned char nEF;                  // 0xEF
    void* _unk0xF0[4];
};
#pragma pack(pop)
struct Object_141853530_4
{
    long long _unk0x00[10];
};

extern void* g_0000000145FF2690;   // 0x0000000145FF2690
void sub_000000014046CD30(void*);   // 0x000000014046CD30
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141109EC0(Object_141109EC0*);   // 0x0000000141109EC0
bool dmFixture_GetOwnerBody(void*, void*);   // 0x00000001414DCB60
void* sub_0000000141817C20(unsigned short, void*);   // 0x0000000141817C20
void* sub_0000000141819250(unsigned short, void*);   // 0x0000000141819250
bool sub_0000000141819BF0(unsigned short, void*, void*);   // 0x0000000141819BF0
bool sub_0000000141840A60(void*);   // 0x0000000141840A60
void* sub_0000000141840BB0(void*);   // 0x0000000141840BB0
void sub_0000000141857F20(void*);   // 0x0000000141857F20
__m128 sub_0000000141859BE0(void*, void*);   // 0x0000000141859BE0
char sub_0000000141869A40(void*);   // 0x0000000141869A40
__m128 sub_000000014186B550(void*, void*);   // 0x000000014186B550
float sub_000000014186BFE0(void*);   // 0x000000014186BFE0

// 0x0000000141853530
bool sub_0000000141853530(Object_141853530_1* pArg1, Object_141853530* pArg2, Object_141853530_2* pArg3)
{
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = sub_0000000141859BE0(&pArg1->n90, &nLocal1);
    pArg2->n00 = nLocal2;
    __m128 nLocal3 = pArg3->n00;
    __m128 nLocal4 = sub_0000000141859BE0(&pArg1->n90, &nLocal3);
    pArg3->n00 = nLocal4;
    Object_141853530_3 tLocal5;
    sub_000000014046CD30(&tLocal5.n90);
    tLocal5.n90 = pArg2->n00;
    tLocal5.nA0 = pArg3->n00;
    tLocal5.nEA = 0xFFFF;
    tLocal5.nEF = 1;
    tLocal5.nEE = 4;
    unsigned char nLocal6 = (unsigned char)sub_0000000141819BF0(pArg1->n58, &tLocal5.n50, &tLocal5.n90);
    if (!nLocal6)
    {
        return false;
    }
    void* pLocal7 = tLocal5.p80;
    if ((char)sub_0000000141840A60(pLocal7) != 1)
    {
        return false;
    }
    void* pLocal8 = sub_0000000141840BB0(pLocal7);
    if (sub_0000000141869A40(pLocal8))
    {
        return false;
    }
    pArg1->f6C = tLocal5.f70;
    if (dmFixture_GetOwnerBody(pArg1->p5C, g_0000000145FF2690))
    {
        Object_141853530_4 tLocal9;
        sub_0000000141109EC0((Object_141109EC0*)(&tLocal9));
        void* pLocal10 = sub_0000000141817C20(pArg1->n58, &tLocal9);
        pArg1->p5C = pLocal10;
    }
    sub_0000000141857F20(&tLocal5);
    tLocal5.p04 = pArg1->p5C;
    tLocal5.p0C = pLocal8;
    tLocal5.n20 = tLocal5.n50;
    __m128 nLocal11 = tLocal5.n50;
    __m128 nLocal12 = sub_000000014186B550(pLocal8, &nLocal11);
    tLocal5.n30 = nLocal12;
    tLocal5.f40 = 1000.0f * sub_000000014186BFE0(pLocal8);
    void* pLocal13 = sub_0000000141819250(pArg1->n58, &tLocal5);
    pArg1->p64 = pLocal13;
    return true;
}
