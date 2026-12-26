// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_142B3D360;
struct Object_142C95B30;
struct Object_142CC2F80;
struct Object_142CC3630;
struct Object_142CC3650;
struct Object_142E81480;
struct Object_142E89070;
struct Object_142E8B570;
struct Object_142E8B7A0;
struct Object_142E8C650;
struct Object_142E8C650_1;
struct Object_142EA8100;
struct Object_142EA8140;
struct Object_142EA8180;
struct Object_142EA81C0;
struct Object_142F68A70;
struct Object_142E88630;
struct Object_142E88630_1;
struct Object_142E88630_2;
struct Object_142E88630_3;
struct Object_142E88630_4;
struct Object_142E88630_5;
struct Object_142E88630_6;
struct Object_142E88630_7;
struct Object_142E88630_8;
struct Object_142E88630_9;
struct Object_142E88630
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x5F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x5F];
    __m128 n120;                        // 0x120
    float f130;                         // 0x130
    float f134;                         // 0x134
    float f138;                         // 0x138
    int n13C;                           // 0x13C
    int n140;                           // 0x140
    float f144;                         // 0x144
    float f148;                         // 0x148
    float f14C;                         // 0x14C
    int n150;                           // 0x150
    int n154;                           // 0x154
    float f158;                         // 0x158
    int n15C;                           // 0x15C
    float f160;                         // 0x160
    float f164;                         // 0x164
    float f168;                         // 0x168
    float f16C;                         // 0x16C
    float f170;                         // 0x170
    float f174;                         // 0x174
    float f178;                         // 0x178
    float f17C;                         // 0x17C
    float f180;                         // 0x180
    float f184;                         // 0x184
    int n188;                           // 0x188
    char _unk0x18C[0x4];
    float f190;                         // 0x190
    float f194;                         // 0x194
    float f198;                         // 0x198
    float f19C;                         // 0x19C
    float f1A0;                         // 0x1A0
    float f1A4;                         // 0x1A4
    float f1A8;                         // 0x1A8
    float f1AC;                         // 0x1AC
    int n1B0;                           // 0x1B0
    int n1B4;                           // 0x1B4
    char _unk0x1B8[0x8];
    void* p1C0;                         // 0x1C0
    char _unk0x1C8[0x8];
};
struct Object_142E88630_1
{
    Object_142E88630_1() = default; Object_142E88630_1(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_142E88630_2
{
    void* p00;                          // 0x00
};
struct Object_142E88630_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x24];
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
    int n58;                            // 0x58
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    float f6C;                          // 0x6C
    float f70;                          // 0x70
    float f74;                          // 0x74
    float f78;                          // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
};
struct Object_142E88630_4
{
    int n00;                            // 0x00
};
struct Object_142E88630_5
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
};
struct Object_142E88630_6
{
    long long _unk0x00[12];
};
struct Object_142E88630_7
{
    float f00;                          // 0x00
};
struct Object_142E88630_8
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    float f14;                          // 0x14
    unsigned char n18;                  // 0x18
};
struct Object_142E88630_9
{
    long long _unk0x00[58];
};

bool sub_00000001413AE690(float*);   // 0x00000001413AE690
void* sub_0000000142B3D360(Object_142B3D360*);   // 0x0000000142B3D360
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142C95B30(Object_142C95B30*);   // 0x0000000142C95B30
int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00
struct Left_142E88630_142CC2F80 { void* p; };
struct Right_142E88630_142CC2F80 { void* p; };
void* operator<<(Left_142E88630_142CC2F80&, int);   // 0x0000000142CC2F80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned char sub_0000000142CC3630(Object_142CC3630*);   // 0x0000000142CC3630
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000142CC3650(Object_142CC3650*, int, int);   // 0x0000000142CC3650
__m128 sub_0000000142CE0970(void*);   // 0x0000000142CE0970
bool sub_0000000142E0C0D0(unsigned int*);   // 0x0000000142E0C0D0
int sub_0000000142E81480(Object_142E81480*);   // 0x0000000142E81480
int sub_0000000142E880E0(void*);   // 0x0000000142E880E0
unsigned char sub_0000000142E89070(Object_142E89070*);   // 0x0000000142E89070
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float sub_0000000142E8B570(Object_142E8B570*);   // 0x0000000142E8B570
float sub_0000000142E8B7A0(Object_142E8B7A0*);   // 0x0000000142E8B7A0
void sub_0000000142E8C650(Object_142E8C650_1*, Object_142E8C650*);   // 0x0000000142E8C650
bool sub_0000000142EA8100(Object_142EA8100*);   // 0x0000000142EA8100
bool sub_0000000142EA8140(Object_142EA8140*);   // 0x0000000142EA8140
bool sub_0000000142EA8180(Object_142EA8180*);   // 0x0000000142EA8180
bool sub_0000000142EA81C0(Object_142EA81C0*);   // 0x0000000142EA81C0
// iblis: differs the caller takes one byte
bool sub_0000000142EA81E0(void*);   // 0x0000000142EA81E0
void* sub_0000000142F68A70(Object_142F68A70*);   // 0x0000000142F68A70

// 0x0000000142E88630
void* sub_0000000142E88630(Object_142E88630_3* pArg1, void* pArg2, Object_142E88630_8* pArg3, Object_142E88630_4* pArg4, Object_142E88630_5* pArg5, Object_142E88630_7* pArg6, void* pArg7)
{
    Object_142E88630 tLocal1;
    sub_0000000142C95B30((Object_142C95B30*)(&tLocal1));
    void* pLocal2 = sub_0000000142B78350();
    tLocal1.f130 = 0.0f;
    tLocal1.f134 = 0.0f;
    tLocal1.n120 = __m128{ 0.0f, 1.0f, 0.0f, 0.0f };
    tLocal1.p1C0 = ((Object_142E88630_2*)sub_0000000142F68A70((Object_142F68A70*)pArg1->p00))->p00;
    tLocal1.f138 = sub_0000000142E8B570((Object_142E8B570*)pArg7);
    tLocal1.f158 = sub_0000000142E8B7A0((Object_142E8B7A0*)pArg7);
    tLocal1.f14C = sub_0000000142E89070((Object_142E89070*)pArg1) && tLocal1.f138 != 1.0f ? 1.0f : 0.0f;
    tLocal1.f148 = 0.0f;
    tLocal1.n150 = sub_0000000142E81480((Object_142E81480*)pArg1);
    tLocal1.n154 = sub_0000000142CC3630((Object_142CC3630*)pArg1);
    unsigned char nLocal4 = 0;
    if (sub_0000000142E0C0D0((unsigned int*)pArg4))
    {
        void* pLocal5 = (*(Left_142E88630_142CC2F80*)((Object_142CC2F80*)pLocal2) << pArg4->n00 - 1);
        sub_0000000142E8C650((Object_142E8C650_1*)(&tLocal1), (Object_142E8C650*)pLocal5);
        sub_0000000142E8C650((Object_142E8C650_1*)(&tLocal1.n60), (Object_142E8C650*)pLocal5);
        sub_0000000142E8C650((Object_142E8C650_1*)(&tLocal1.nC0), (Object_142E8C650*)pLocal5);
        nLocal4 = 1;
        tLocal1.f148 = 1.0f;
    }
    if (sub_0000000142EA81C0((Object_142EA81C0*)pArg5) && !nLocal4)
    {
        sub_0000000142E8C650((Object_142E8C650_1*)(&tLocal1), (Object_142E8C650*)pArg5->p00);
        sub_0000000142E8C650((Object_142E8C650_1*)(&tLocal1.n60), (Object_142E8C650*)pArg5->p08);
        sub_0000000142E8C650((Object_142E8C650_1*)(&tLocal1.nC0), (Object_142E8C650*)pArg5->p10);
        nLocal4 = 1;
        if (sub_0000000142EA81E0(pArg5))
        {
            tLocal1.f148 = 1.0f;
        }
    }
    if (sub_0000000142EA8180((Object_142EA8180*)pArg5) && !nLocal4)
    {
        void* pLocal6 = sub_0000000142CC3650((Object_142CC3650*)pLocal2, pArg5->n18, pArg5->n19);
        sub_0000000142E8C650((Object_142E8C650_1*)(&tLocal1), (Object_142E8C650*)pLocal6);
        sub_0000000142E8C650((Object_142E8C650_1*)(&tLocal1.n60), (Object_142E8C650*)pLocal6);
        sub_0000000142E8C650((Object_142E8C650_1*)(&tLocal1.nC0), (Object_142E8C650*)pLocal6);
        nLocal4 = 1;
    }
    if (!nLocal4)
    {
        Object_142E88630_6 tLocal7 = {};
        sub_0000000142B3D360((Object_142B3D360*)(&tLocal7));
        void* pLocal8 = &tLocal7;
        sub_0000000142E8C650((Object_142E8C650_1*)(&tLocal1), (Object_142E8C650*)pLocal8);
        sub_0000000142E8C650((Object_142E8C650_1*)(&tLocal1.n60), (Object_142E8C650*)pLocal8);
        sub_0000000142E8C650((Object_142E8C650_1*)(&tLocal1.nC0), (Object_142E8C650*)pLocal8);
    }
    tLocal1.f144 = 1.0f;
    tLocal1.n140 = sub_0000000142CAAB00(sub_0000000142E880E0(pArg1));
    int nLocal9 = 0;
    if (sub_00000001413AE690((float*)pArg6))
    {
        tLocal1.f130 = pArg6->f00;
        tLocal1.f144 = 0.0f;
        nLocal9 = 1;
        tLocal1.n140 |= sub_0000000142CAAB00(8);
    }
    if (sub_0000000142EA8100((Object_142EA8100*)pArg5))
    {
        tLocal1.f134 += pArg3->f10;
        __m128 nLocal10 = sub_0000000142CE0970(&pArg3->n18);
        tLocal1.n120 = nLocal10;
        nLocal9 = 1;
    }
    if (sub_0000000142EA8140((Object_142EA8140*)pArg5))
    {
        tLocal1.f134 += pArg3->f14;
        nLocal9 = 1;
    }
    tLocal1.n13C = nLocal9;
    tLocal1.n15C = pArg1->n2C;
    tLocal1.n188 = pArg1->n58;
    tLocal1.n1B0 = pArg1->n7C;
    tLocal1.f160 = pArg1->f30;
    tLocal1.f16C = pArg1->f3C;
    tLocal1.f164 = pArg1->f34;
    tLocal1.f168 = pArg1->f38;
    tLocal1.f170 = pArg1->f40;
    tLocal1.f174 = pArg1->f44;
    tLocal1.f178 = pArg1->f48;
    tLocal1.f17C = pArg1->f4C;
    tLocal1.f180 = pArg1->f50;
    tLocal1.f184 = pArg1->f54;
    tLocal1.n1B4 = pArg1->n80;
    tLocal1.f190 = pArg1->f5C;
    tLocal1.f19C = pArg1->f68;
    tLocal1.f194 = pArg1->f60;
    tLocal1.f198 = pArg1->f64;
    tLocal1.f1A0 = pArg1->f6C;
    tLocal1.f1A4 = pArg1->f70;
    tLocal1.f1A8 = pArg1->f74;
    tLocal1.f1AC = pArg1->f78;
    *(Object_142E88630_9*)pArg2 = *(Object_142E88630_9*)(&tLocal1);
    return pArg2;
}
