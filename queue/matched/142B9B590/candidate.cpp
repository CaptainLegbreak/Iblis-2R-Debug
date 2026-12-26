// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_14046D230_2;
struct Object_14073E680_1;
struct Object_141027E40_1;
struct Object_142BFDB60;
struct Object_142C67CE0;
struct Object_142C7DF70;
struct Object_142C7DF70_2;
struct Object_142C7DF70_4;
struct Object_142E6E630;
struct Object_142F66B40;
struct sub_0000000142E6F140_Object;
struct Object_142B9B590;
struct Object_142B9B590_1;
struct Object_142B9B590_2;
struct Object_142B9B590;
struct Object_142B9B590_4;
struct Object_142B9B590;
struct Object_142B9B590_6;
struct Object_142B9B590_7;
struct Object_142B9B590_6;
struct Object_142B9B590_9;
struct Object_142B9B590_10;
struct Object_142B9B590_11;
struct Object_142B9B590_10;
struct Object_142B9B590_10;
struct Object_142B9B590_10;
struct Object_142B9B590_15;
struct Object_142B9B590_10;
struct Object_142B9B590_17;
struct Object_142B9B590_18;
struct Object_142B9B590_19;
struct Object_142B9B590_20;
struct Object_142B9B590_21;
struct Object_142B9B590_22;
struct Object_142B9B590
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142B9B590_1
{
    void* _unk0x00[2];
};
struct Object_142B9B590_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_142B9B590_4
{
    void* _unk0x00[2];
};
struct Object_142B9B590_6
{
    long long _unk0x00[8];
};
struct Object_142B9B590_7
{
    void* _unk0x00[8];
};
struct Object_142B9B590_9
{
    long long _unk0x00[12];
};
struct Object_142B9B590_10
{
    void* _unk0x00[36];
};
struct Object_142B9B590_11
{
    long long _unk0x00[36];
};
struct Object_142B9B590_15
{
    void* p00;                          // 0x00
};
struct Object_142B9B590_17
{
    unsigned char n00;                  // 0x00
};
struct Object_142B9B590_18
{
    void* p00;                          // 0x00
};
struct Object_142B9B590_19
{
    unsigned char n00;                  // 0x00
};
struct Object_142B9B590_20
{
    double f00;                         // 0x00
};
struct Object_142B9B590_21
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
};
struct Object_142B9B590_22
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void* sub_000000014046D230(Object_14046D230_2*, __m128);   // 0x000000014046D230
// iblis: differs a struct is passed by value
void* sub_000000014073E680(Object_14073E680_1*);   // 0x000000014073E680
void sub_0000000140AD9570(void*);   // 0x0000000140AD9570
void* sub_0000000141027E40(void*, void*, Object_141027E40_1*);   // 0x0000000141027E40
void* sub_00000001413D6F40(void*);   // 0x00000001413D6F40
void* sub_00000001413E3DD0(void*);   // 0x00000001413E3DD0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142BFDB60(Object_142BFDB60*, void*, void*, unsigned char);   // 0x0000000142BFDB60
void* sub_0000000142BFDBF0(void*, void*, void*, unsigned char);   // 0x0000000142BFDBF0
int sub_0000000142BFDC80(void**, void**, int, unsigned char);   // 0x0000000142BFDC80
void* sub_0000000142C03320(void*, void*);   // 0x0000000142C03320
void* sub_0000000142C0F240(void*);   // 0x0000000142C0F240
void* sub_0000000142C0F250(void*);   // 0x0000000142C0F250
void* sub_0000000142C30FE0(void*);   // 0x0000000142C30FE0
void* sub_0000000142C31000(void*);   // 0x0000000142C31000
void* sub_0000000142C67CE0(void**, Object_142C67CE0*, Object_142C67CE0*, void*, void*);   // 0x0000000142C67CE0
void* sub_0000000142C7DF70(Object_142C7DF70*, Object_142C7DF70_2*, Object_142C7DF70_4*, void**);   // 0x0000000142C7DF70
void sub_0000000142C86770(void*);   // 0x0000000142C86770
void* sub_0000000142CA7880(void*, void*);   // 0x0000000142CA7880
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
void* sub_0000000142E6E630(Object_142E6E630*);   // 0x0000000142E6E630
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40

// 0x0000000142B9B590
void sub_0000000142B9B590(int nArg1, void* pArg2, Object_142B9B590_21* pArg3, Object_142B9B590_2* pArg4)
{
    void* pLocal1 = sub_0000000142B837F0(sub_0000000142B78350());
    if (!pLocal1)
    {
        return;
    }
    Object_142B9B590_1 tLocal2;
    Object_142B9B590 tLocal3;
    tLocal3 = *(Object_142B9B590*)sub_000000014046D230((Object_14046D230_2*)(&tLocal2), pArg4->n00);
    Object_142B9B590_4 tLocal4;
    Object_142B9B590 tLocal5;
    tLocal5 = *(Object_142B9B590*)sub_000000014046D230((Object_14046D230_2*)(&tLocal4), pArg4->n10);
    float aLocal20[] = { tLocal3.f00, tLocal3.f04, tLocal3.f08, tLocal3.f00, tLocal3.f04, tLocal5.f08, tLocal3.f00, tLocal5.f04, tLocal3.f08, tLocal3.f00, tLocal5.f04, tLocal5.f08, tLocal5.f00, tLocal3.f04, tLocal3.f08, tLocal5.f00, tLocal3.f04, tLocal5.f08, tLocal5.f00, tLocal5.f04, tLocal3.f08, tLocal5.f00, tLocal5.f04, tLocal5.f08 };
    void* pLocal6 = sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)pLocal1);
    void* pLocal7 = sub_0000000142E6E630((Object_142E6E630*)pLocal1);
    Object_142B9B590_6 tLocal9;
    Object_142B9B590_7 tLocal8;
    tLocal9 = *(Object_142B9B590_6*)sub_0000000141027E40(&tLocal8, pLocal7, (Object_141027E40_1*)pLocal6);
    Object_142B9B590_9 tLocal10;
    sub_0000000142C86770(&tLocal10);
    Object_142B9B590_10 tLocal12;
    Object_142B9B590_11 tLocal11;
    tLocal12 = *(Object_142B9B590_10*)sub_0000000142C7DF70((Object_142C7DF70*)(&tLocal11), (Object_142C7DF70_2*)pArg2, (Object_142C7DF70_4*)(&tLocal9), &pLocal1);
    Object_142B9B590_10 tLocal13;
    tLocal13 = tLocal12;
    Object_142B9B590_10 tLocal14;
    tLocal14 = tLocal13;
    void* pLocal16;
    void* pLocal15 = ((Object_142B9B590_15*)sub_0000000142C03320(&pLocal16, &tLocal10))->p00;
    void* pLocal17 = pLocal15;
    void* pLocal18 = pLocal17;
    void* pLocal19 = sub_0000000142C30FE0(aLocal20);
    void* pLocal21 = sub_0000000142C0F240(aLocal20);
    Object_142B9B590_10 tLocal22;
    tLocal22 = tLocal14;
    void* pLocal23;
    sub_0000000142C67CE0(&pLocal23, (Object_142C67CE0*)pLocal21, (Object_142C67CE0*)pLocal19, pLocal18, &tLocal22);
    Object_142B9B590_17 tLocal25 = {};
    unsigned char nLocal24 = tLocal25.n00;
    unsigned char nLocal26 = nLocal24;
    unsigned char nLocal27 = nLocal26;
    void* pLocal28 = ((Object_142B9B590_18*)sub_0000000142CA7880(&tLocal10, 0))->p00;
    void* pLocal29 = pLocal28;
    void* pLocal30 = pLocal29;
    void* pLocal31 = sub_0000000142C31000(&tLocal10);
    void* pLocal32 = sub_0000000142C0F250(&tLocal10);
    void* pLocal33 = sub_0000000142BFDBF0(pLocal32, pLocal31, pLocal30, nLocal27);
    Object_142B9B590_19 tLocal35 = {};
    unsigned char nLocal34 = tLocal35.n00;
    unsigned char nLocal36 = nLocal34;
    unsigned char nLocal37 = nLocal36;
    void* pLocal38 = ((Object_142B9B590_18*)sub_0000000142CA7880(&tLocal10, 0))->p00;
    void* pLocal39 = pLocal38;
    void* pLocal40 = pLocal39;
    void* pLocal41 = sub_0000000142C31000(&tLocal10);
    void* pLocal42 = sub_0000000142C0F250(&tLocal10);
    void* pLocal43 = sub_0000000142BFDB60((Object_142BFDB60*)pLocal42, pLocal41, pLocal40, nLocal37);
    void* pLocal44 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal43), (Object_140388C40_2*)(&pLocal33));
    Object_142B9B590_20 tLocal45;
    *(void**)&tLocal45.f00 = sub_000000014073E680((Object_14073E680_1*)(&pLocal44));
    float fLocal46 = *(float*)&*(int*)((char*)&tLocal45 + 0) * *(float*)&*(int*)((char*)&tLocal45 + 4);
    void* pLocal47 = sub_0000000142F66B40((Object_142F66B40*)pArg3->p00);
    Object_142B9B590_22 tLocal49 = {};
    unsigned char nLocal48 = tLocal49.n00;
    unsigned char nLocal50 = nLocal48;
    void* pLocal51 = sub_00000001413E3DD0(pLocal47);
    void* pLocal52 = sub_00000001413D6F40(pLocal47);
    unsigned int nLocal53 = sub_0000000142BFDC80((void**)pLocal52, (void**)pLocal51, 0, nLocal50);
    float fLocal54 = (float)nLocal53 / fLocal46;
    pArg3->f08 = fLocal54;
    sub_0000000140AD9570(&tLocal10);
}
