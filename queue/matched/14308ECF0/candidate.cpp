// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_140534880_1;
struct Object_14402D460_7;
struct Object_14308ECF0;
struct Object_14308ECF0_1;
struct Object_14308ECF0_2;
struct Object_14308ECF0_3;
struct Object_14308ECF0_4;
struct Object_14308ECF0_5;
struct Object_14308ECF0_6;
struct Object_14308ECF0_7;
struct Object_14308ECF0_8;
struct Object_14308ECF0_9;
struct Object_14308ECF0_10;
struct Object_14308ECF0_11;
struct Object_14308ECF0
{
    float f00;                          // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* _unk0x68[1];
    __m128 n70;                         // 0x70
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    unsigned char nF0;                  // 0xF0
    unsigned char _unk0xF1;
    unsigned short _unk0xF2;
    int _unk0xF4;
    void* _unk0xF8[3];
    unsigned char n110;                 // 0x110
    unsigned char _unk0x111;
    unsigned short _unk0x112;
    int _unk0x114;
    void* _unk0x118[3];
    unsigned char n130;                 // 0x130
    unsigned char _unk0x131;
    unsigned short _unk0x132;
    int _unk0x134;
    void* _unk0x138[7];
    float f170;                         // 0x170
    float f174;                         // 0x174
    float f178;                         // 0x178
    int _unk0x17C;
    float f180;                         // 0x180
    float f184;                         // 0x184
    float f188;                         // 0x188
    int _unk0x18C;
    float f190;                         // 0x190
    float f194;                         // 0x194
    float f198;                         // 0x198
    int _unk0x19C;
    float f1A0;                         // 0x1A0
    float f1A4;                         // 0x1A4
    float f1A8;                         // 0x1A8
    int _unk0x1AC;
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[1];
    unsigned char n1C0;                 // 0x1C0
    unsigned char _unk0x1C1;
    unsigned short _unk0x1C2;
    int _unk0x1C4;
    void* _unk0x1C8[1];
    unsigned char n1D0;                 // 0x1D0
    unsigned char _unk0x1D1;
    unsigned short _unk0x1D2;
    int _unk0x1D4;
    void* _unk0x1D8[1];
    unsigned char n1E0;                 // 0x1E0
    unsigned char _unk0x1E1;
    unsigned short _unk0x1E2;
    int _unk0x1E4;
    void* _unk0x1E8[1];
    unsigned char n1F0;                 // 0x1F0
    unsigned char _unk0x1F1;
    unsigned short _unk0x1F2;
    int _unk0x1F4;
    void* _unk0x1F8[1];
    unsigned char n200;                 // 0x200
    unsigned char _unk0x201;
    unsigned short _unk0x202;
    int _unk0x204;
    void* _unk0x208[15];
    unsigned char n280;                 // 0x280
    unsigned char _unk0x281;
    unsigned short _unk0x282;
    int _unk0x284;
    void* _unk0x288[7];
    unsigned char n2C0;                 // 0x2C0
    unsigned char _unk0x2C1;
    unsigned short _unk0x2C2;
    int _unk0x2C4;
    void* _unk0x2C8[7];
};
struct Object_14308ECF0_1
{
    char _unk0x00[0xD8];
    int nD8;                            // 0xD8
};
struct Object_14308ECF0_2
{
    long long _unk0x00[8];
};
struct Object_14308ECF0_3
{
    __m128 n00;                         // 0x00
};
struct Object_14308ECF0_4
{
    int _unk0x00[3];
};
struct Object_14308ECF0_6
{
    int _unk0x00[3];
};
struct Object_14308ECF0_5
{
    Object_14308ECF0_6 a00[4];
};
struct Object_14308ECF0_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
};
struct Object_14308ECF0_8
{
    Object_14308ECF0_7* p00;            // 0x00
    void* p08;                          // 0x08
    Object_14308ECF0_10* p10;           // 0x10
    Object_14308ECF0_11* p18;           // 0x18
};
struct Object_14308ECF0_9
{
    int n00;                            // 0x00
};
struct Object_14308ECF0_10
{
    float f00;                          // 0x00
};
struct Object_14308ECF0_11
{
    int n00;                            // 0x00
};

float bcGetY(void*);   // 0x000000014046D1F0
void* sub_00000001405618A0(void*, void*, void*);   // 0x00000001405618A0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
float bcGetX(void*);   // 0x00000001406EA8B0
void* sub_0000000143074D10(void*, void*, int);   // 0x0000000143074D10
void* sub_0000000143075730(void*, void*);   // 0x0000000143075730
void* sub_000000014308BA50(void*, void*);   // 0x000000014308BA50
void* sub_0000000143090E10(void*);   // 0x0000000143090E10
bool sub_000000014402D460(void*, Object_140534880_1*, void*, void*, void*, float*, Object_14402D460_7*);   // 0x000000014402D460

// 0x000000014308ECF0
void sub_000000014308ECF0(Object_14308ECF0_8* pArg1, int nArg2, Object_14308ECF0_1* pArg3, void* pArg4, Object_14308ECF0_9* pArg5)
{
    Object_14308ECF0 tLocal1;
    tLocal1.n04 = pArg3->nD8;
    tLocal1.p08 = sub_00000001406E8540((D2Record141374A40Strc*)pArg4);
    *(Object_14308ECF0_2*)(&tLocal1.n280) = *(Object_14308ECF0_2*)sub_0000000143074D10(&tLocal1.n130, tLocal1.p08, tLocal1.n04);
    *(Object_14308ECF0_2*)(&tLocal1.n2C0) = *(Object_14308ECF0_2*)(&tLocal1.n280);
    tLocal1.p10 = &tLocal1.n2C0;
    sub_0000000143075730(&tLocal1.n200, tLocal1.p10);
    tLocal1.p18 = sub_0000000143090E10(&tLocal1.n200);
    tLocal1.n70 = ((Object_14308ECF0_3*)sub_000000014308BA50(tLocal1.p18, 0))->n00;
    tLocal1.f170 = bcGetX(&tLocal1.n70);
    tLocal1.f174 = 0.5f;
    tLocal1.p20 = sub_0000000143090E10(&tLocal1.n200);
    tLocal1.n80 = ((Object_14308ECF0_3*)sub_000000014308BA50(tLocal1.p20, 0))->n00;
    tLocal1.f178 = bcGetY(&tLocal1.n80);
    *(Object_14308ECF0_4*)(&tLocal1.n1F0) = *(Object_14308ECF0_4*)(&tLocal1.f170);
    Object_14308ECF0_5 tLocal2;
    *(Object_14308ECF0_4*)(&tLocal2.a00[0]) = *(Object_14308ECF0_4*)(&tLocal1.n1F0);
    tLocal1.p28 = sub_0000000143090E10(&tLocal1.n200);
    tLocal1.n90 = ((Object_14308ECF0_3*)sub_000000014308BA50(tLocal1.p28, (void*)1))->n00;
    tLocal1.f180 = bcGetX(&tLocal1.n90);
    tLocal1.f184 = 0.5f;
    tLocal1.p30 = sub_0000000143090E10(&tLocal1.n200);
    tLocal1.nA0 = ((Object_14308ECF0_3*)sub_000000014308BA50(tLocal1.p30, (void*)1))->n00;
    tLocal1.f188 = bcGetY(&tLocal1.nA0);
    *(Object_14308ECF0_4*)(&tLocal1.n1B0) = *(Object_14308ECF0_4*)(&tLocal1.f180);
    *(Object_14308ECF0_4*)(&tLocal2.a00[1]) = *(Object_14308ECF0_4*)(&tLocal1.n1B0);
    tLocal1.p38 = sub_0000000143090E10(&tLocal1.n200);
    tLocal1.nB0 = ((Object_14308ECF0_3*)sub_000000014308BA50(tLocal1.p38, (void*)2))->n00;
    tLocal1.f190 = bcGetX(&tLocal1.nB0);
    tLocal1.f194 = 0.5f;
    tLocal1.p40 = sub_0000000143090E10(&tLocal1.n200);
    tLocal1.nC0 = ((Object_14308ECF0_3*)sub_000000014308BA50(tLocal1.p40, (void*)2))->n00;
    tLocal1.f198 = bcGetY(&tLocal1.nC0);
    *(Object_14308ECF0_4*)(&tLocal1.n1C0) = *(Object_14308ECF0_4*)(&tLocal1.f190);
    *(Object_14308ECF0_4*)(&tLocal2.a00[2]) = *(Object_14308ECF0_4*)(&tLocal1.n1C0);
    tLocal1.p48 = sub_0000000143090E10(&tLocal1.n200);
    tLocal1.nD0 = ((Object_14308ECF0_3*)sub_000000014308BA50(tLocal1.p48, (void*)3))->n00;
    tLocal1.f1A0 = bcGetX(&tLocal1.nD0);
    tLocal1.f1A4 = 0.5f;
    tLocal1.p50 = sub_0000000143090E10(&tLocal1.n200);
    tLocal1.nE0 = ((Object_14308ECF0_3*)sub_000000014308BA50(tLocal1.p50, (void*)3))->n00;
    tLocal1.f1A8 = bcGetY(&tLocal1.nE0);
    *(Object_14308ECF0_4*)(&tLocal1.n1D0) = *(Object_14308ECF0_4*)(&tLocal1.f1A0);
    *(Object_14308ECF0_4*)(&tLocal2.a00[3]) = *(Object_14308ECF0_4*)(&tLocal1.n1D0);
    if (sub_000000014402D460(&pArg1->p00->n00, (Object_140534880_1*)(&pArg1->p00->n0C), &tLocal2.a00[0], &tLocal2.a00[1], &tLocal2.a00[2], (float*)(&tLocal1), (Object_14402D460_7*)(&tLocal1.n1E0)))
    {
        tLocal1.p58 = pArg1->p08;
        sub_00000001405618A0(tLocal1.p58, &tLocal1.nF0, &pArg5->n00);
        if (pArg1->p10->f00 > tLocal1.f00)
        {
            pArg1->p10->f00 = tLocal1.f00;
            pArg1->p18->n00 = pArg5->n00;
        }
        return;
    }
    if (sub_000000014402D460(&pArg1->p00->n00, (Object_140534880_1*)(&pArg1->p00->n0C), &tLocal2.a00[0], &tLocal2.a00[2], &tLocal2.a00[3], (float*)(&tLocal1), (Object_14402D460_7*)(&tLocal1.n1E0)))
    {
        tLocal1.p60 = pArg1->p08;
        sub_00000001405618A0(tLocal1.p60, &tLocal1.n110, &pArg5->n00);
        if (pArg1->p10->f00 > tLocal1.f00)
        {
            pArg1->p10->f00 = tLocal1.f00;
            pArg1->p18->n00 = pArg5->n00;
        }
    }
}
