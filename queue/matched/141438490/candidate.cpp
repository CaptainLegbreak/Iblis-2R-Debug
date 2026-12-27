// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>
#include "D2Common/CmnAccess.h"

struct Object_14046D230_2;
struct Object_140680A10;
struct Object_140AE6180;
struct Object_14143FD60;
struct UNIT;
struct Object_141438490;
struct Object_141438490_1;
struct Object_141438490_2;
struct Object_141438490_3;
struct Object_141438490
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    int n80;                            // 0x80
    char _unk0x84[0xC];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    char _unk0xB0[0x30];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0xF];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0xF];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xF];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x2F];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x3];
    float f144;                         // 0x144
    char _unk0x148[0x8];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x3];
    float f154;                         // 0x154
    char _unk0x158[0x8];
    unsigned char n160;                 // 0x160
    char _unk0x161[0xF];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x1F];
    __m128 n190;                        // 0x190
    __m128 n1A0;                        // 0x1A0
};
struct Object_141438490_1
{
    long long _unk0x00[8];
};
struct Object_141438490_2
{
    int _unk0x00[3];
};
struct Object_141438490_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern int g_0000000149A03D30;   // 0x0000000149A03D30
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_0000000140367E00();   // 0x0000000140367E00
unsigned char sub_000000014036B020();   // 0x000000014036B020
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
UNIT* UnitGetEnemy(void*);   // 0x000000014039EF70
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
void* sub_000000014048CC60(void*);   // 0x000000014048CC60
void sub_000000014048CD00(void*);   // 0x000000014048CD00
void* begin(void*);   // 0x000000014048D3C0
void* end(void*);   // 0x000000014048D490
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the pointer types here are ours, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
int sub_0000000140AE6180(unsigned char, Object_140AE6180*);   // 0x0000000140AE6180
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void sub_000000014143D2B0(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014143D2B0
void sub_000000014143E280(void*, void*);   // 0x000000014143E280
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014143F4B0(void*);   // 0x000000014143F4B0
void* sub_000000014143FD60(Object_14143FD60*, Object_14143FD60*);   // 0x000000014143FD60
void sub_000000014143FEC0(void*);   // 0x000000014143FEC0
void* sub_00000001417D0030(int);   // 0x00000001417D0030

// 0x0000000141438490
void sub_0000000141438490(void* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014143FEC0(pArg3);
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    Object_141438490 tLocal2;
    tLocal2.p00 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
    *(Object_141438490_1*)(&tLocal2.n170) = *(Object_141438490_1*)sub_00000001417D0030(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    tLocal2.n60 = tLocal2.n1A0;
    *(Object_141438490_2*)(&tLocal2.n150) = *(Object_141438490_2*)sub_000000014046D230((Object_14046D230_2*)(&tLocal2.nE0), &tLocal2.n60);
    tLocal2.f154 = 0.0f;
    tLocal2.n70 = tLocal2.n190;
    *(Object_141438490_2*)(&tLocal2.n140) = *(Object_141438490_2*)sub_000000014046D230((Object_14046D230_2*)(&tLocal2.nF0), &tLocal2.n70);
    tLocal2.f144 = 0.0f;
    *(Object_141438490_2*)(&tLocal2.n160) = *(Object_141438490_2*)sub_000000014143FD60((Object_14143FD60*)(&tLocal2.n100), (Object_14143FD60*)(&tLocal2.n140));
    *(Object_141438490_2*)(&tLocal2.n140) = *(Object_141438490_2*)(&tLocal2.n160);
    sub_000000014143D2B0(&tLocal2.n110, pArg3, &tLocal2, pArg2, &tLocal2.n140, &tLocal2.n150, &pArg1);
    sub_00000001403361E0(&tLocal2.n80, (void*)88);
    if (!nLocal1)
    {
        sub_000000014143E280(&tLocal2.n110, UnitGetEnemy(pArg1));
        void* pLocal3 = sub_000000014143F4B0(pArg1);
        if (pLocal3)
        {
            sub_000000014143E280(&tLocal2.n110, pLocal3);
        }
        tLocal2.p90 = pArg1;
    }
    bool nLocal4 = pArg1 == sub_000000014039CEC0(sub_0000000140367E00());
    int nLocal5 = 67;
    if (nLocal4)
    {
        nLocal5 |= 32;
    }
    int nLocal6 = UnitGetGameX((UNIT*)pArg1);
    int nLocal7 = UnitGetGameY((UNIT*)pArg1);
    int nLocal8 = g_0000000149A03D30 / 2;
    tLocal2.n80 = nLocal5;
    tLocal2.nA0 = nLocal6;
    tLocal2.nA4 = nLocal7;
    tLocal2.nA8 = nLocal8;
    tLocal2.nAC = nLocal4 ? 8 : 4;
    tLocal2.p98 = pArg1;
    sub_000000014048CC60(&tLocal2.n20);
    tLocal2.p38 = UnitGetCenterRoom();
    tLocal2.p40 = 0;
    tLocal2.p48 = &tLocal2.n80;
    tLocal2.n50 = nLocal5;
    tLocal2.n54 = nLocal6;
    tLocal2.n58 = nLocal7;
    tLocal2.n5C = nLocal8;
    sub_0000000140AE6180(sub_000000014036B020(), (Object_140AE6180*)(&tLocal2.n20));
    void* pLocal9 = &tLocal2.n20;
    Object_141438490_3* pLocal10 = (Object_141438490_3*)begin(pLocal9);
    tLocal2.p08 = end(pLocal9);
    for (; pLocal10 != tLocal2.p08; pLocal10 = (Object_141438490_3*)(&pLocal10->n08))
    {
        tLocal2.p10 = pLocal10->p00;
        sub_000000014143E280(&tLocal2.n110, tLocal2.p10);
    }
    sub_000000014048CD00(&tLocal2.n20);
}
