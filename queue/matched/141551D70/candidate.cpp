// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct sub_000000014184C8B0_Object;
struct Object_141551D70;
struct Object_141551D70_1;
struct Object_141551D70_2;
struct Object_141551D70_3;
struct Object_141551D70_4;
struct Object_141551D70_5;
struct Object_141551D70_6;
struct Object_141551D70_7;
struct Object_141551D70
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    char _unk0x6C[0x5];
    bool n71;                           // 0x71
    char _unk0x72[0x2];
    float f74;                          // 0x74
    float f78;                          // 0x78
    char _unk0x7C[0x4];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x1F];
    float fE0;                          // 0xE0
    float fE4;                          // 0xE4
    float fE8;                          // 0xE8
    float fEC;                          // 0xEC
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x1F];
    __m128 n110;                        // 0x110
    __m128 n120;                        // 0x120
    float f130;                         // 0x130
    char _unk0x134[0xC];
};
struct Object_141551D70_1
{
    char n00;                           // 0x00
    char _unk0x01[0x3];
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x5F];
    float f90;                          // 0x90
};
struct Object_141551D70_2
{
    long long _unk0x00[4];
};
struct Object_141551D70_3
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    __m128 n10;                         // 0x10
};
struct Object_141551D70_4
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    char _unk0x50[0x1F0];
    unsigned char n240;                 // 0x240
    char _unk0x241[0xEF];
    unsigned char n330;                 // 0x330
};
#pragma pack(push, 1)
struct Object_141551D70_5
{
    char _unk0x00[0x4];
    void* p04;                          // 0x04
    void* p0C;                          // 0x0C
};
#pragma pack(pop)
struct Object_141551D70_6
{
    void* p00;                          // 0x00
};
struct Object_141551D70_7
{
    long long _unk0x00[1];
};

float sub_0000000140535100(float);   // 0x0000000140535100
void sub_0000000141554D80(void*);   // 0x0000000141554D80
void sub_0000000141554E80(void*);   // 0x0000000141554E80
void sub_0000000141554EF0(void*);   // 0x0000000141554EF0
void* sub_0000000141555140(void*, void*);   // 0x0000000141555140
void* sub_0000000141555270(void*, void*);   // 0x0000000141555270
void sub_0000000141557950(void*, void*);   // 0x0000000141557950
void* sub_000000014184C8B0(sub_000000014184C8B0_Object*, void*, float);   // 0x000000014184C8B0

// 0x0000000141551D70
void sub_0000000141551D70(Object_141551D70_4* pArg1, Object_141551D70_1* pArg2)
{
    Object_141551D70 tLocal1;
    sub_0000000141554EF0(&tLocal1.n80);
    sub_0000000141554E80(&tLocal1.nF0);
    sub_0000000141554D80(&tLocal1);
    Object_141551D70_5* pLocal2 = 0;
    if (pArg2->n00 == 9)
    {
        void* pLocal3 = &pArg2->n30;
        *(Object_141551D70_2*)(&tLocal1.nA0) = *(Object_141551D70_2*)(&((Object_141551D70_3*)sub_0000000141555140(pLocal3, 0))->n10);
        void* pLocal4 = &pArg2->n30;
        *(Object_141551D70_2*)(&tLocal1.nC0) = *(Object_141551D70_2*)(&((Object_141551D70_3*)sub_0000000141555140(pLocal4, (void*)1))->n10);
        tLocal1.fE0 = pArg2->f0C;
        tLocal1.fE4 = pArg2->f10;
        tLocal1.fE8 = pArg2->f04;
        tLocal1.fEC = pArg2->f08;
        pLocal2 = (Object_141551D70_5*)(&tLocal1.n80);
    }
    else
    {
        if (pArg2->n00 == 8)
        {
            void* pLocal5 = &pArg2->n30;
            tLocal1.n110 = ((Object_141551D70_3*)sub_0000000141555140(pLocal5, 0))->n10;
            void* pLocal6 = &pArg2->n30;
            tLocal1.n120 = ((Object_141551D70_3*)sub_0000000141555140(pLocal6, (void*)1))->n10;
            tLocal1.f130 = pArg2->f14;
            pLocal2 = (Object_141551D70_5*)(&tLocal1.nF0);
        }
        else
        {
            if (pArg2->n00 == 7)
            {
                void* pLocal7 = &pArg2->n30;
                *(Object_141551D70_2*)(&tLocal1.n20) = *(Object_141551D70_2*)(&((Object_141551D70_3*)sub_0000000141555140(pLocal7, 0))->n10);
                void* pLocal8 = &pArg2->n30;
                *(Object_141551D70_2*)(&tLocal1.n40) = *(Object_141551D70_2*)(&((Object_141551D70_3*)sub_0000000141555140(pLocal8, (void*)1))->n10);
                tLocal1.f68 = sub_0000000140535100(pArg2->f18);
                tLocal1.f60 = sub_0000000140535100(pArg2->f1C);
                tLocal1.f64 = sub_0000000140535100(pArg2->f20);
                tLocal1.f74 = pArg2->f24;
                tLocal1.f78 = pArg2->f28;
                tLocal1.n71 = tLocal1.f60 != 0.0f || tLocal1.f64 != 0.0f;
                pLocal2 = (Object_141551D70_5*)(&tLocal1);
            }
        }
    }
    void* pLocal9 = &pArg1->n240;
    void* pLocal10 = &pArg2->n30;
    *(Object_141551D70_7*)&pLocal2->p04 = *(Object_141551D70_7*)&((Object_141551D70_6*)sub_0000000141555270(pLocal9, (void*)(long long)((Object_141551D70_3*)sub_0000000141555140(pLocal10, 0))->n00))->p00;
    void* pLocal11 = &pArg1->n240;
    void* pLocal12 = &pArg2->n30;
    *(Object_141551D70_7*)&pLocal2->p0C = *(Object_141551D70_7*)&((Object_141551D70_6*)sub_0000000141555270(pLocal11, (void*)(long long)((Object_141551D70_3*)sub_0000000141555140(pLocal12, (void*)1))->n00))->p00;
    void* pLocal13 = sub_000000014184C8B0((sub_000000014184C8B0_Object*)pArg1->p48, pLocal2, pArg2->f90);
    void* pLocal14 = &pArg1->n330;
    sub_0000000141557950(pLocal14, &pLocal13);
}
