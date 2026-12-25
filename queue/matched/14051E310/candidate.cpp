// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Element_1405319C0;
struct Object_140530E30;
struct Object_140531290;
struct Object_140531290_1;
struct Object_14051E310;
struct Object_14051E310_1;
struct Object_14051E310
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x7];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    unsigned char n54;                  // 0x54
    char _unk0x55[0xB];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    int n68;                            // 0x68
    unsigned char n6C;                  // 0x6C
    unsigned char n6D;                  // 0x6D
    char _unk0x6E[0x2];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    int n88;                            // 0x88
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0x33];
};
struct Object_14051E310_1
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};
void* sub_0000000140520A30(void*);   // 0x0000000140520A30
void sub_0000000140521920(void*);   // 0x0000000140521920
void* sub_000000014052F320(void*);   // 0x000000014052F320
void sub_0000000140530E30(Object_140530E30*);   // 0x0000000140530E30
void* sub_0000000140531290(Object_140531290*, Object_140531290_1*);   // 0x0000000140531290
void* sub_0000000140535610(void*);   // 0x0000000140535610

// 0x000000014051E310
void sub_000000014051E310(Object_14051E310_1* pArg1, unsigned int nArg2)
{
    Object_14051E310 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n01 = 0;
    tLocal1.n02 = 0;
    __stosb((unsigned char*)(&tLocal1.n04), 0, 16);
    tLocal1.n14 = 0;
    tLocal1.n18 = -1;
    tLocal1.n1C = -1;
    tLocal1.n20 = 0;
    tLocal1.n24 = -1;
    tLocal1.n28 = -1;
    sub_000000014052F320(&tLocal1.n2C);
    sub_000000014052F320(&tLocal1.n34);
    tLocal1.n3C = -1;
    tLocal1.n40 = -1;
    tLocal1.n44 = 0;
    tLocal1.n48 = 0;
    tLocal1.n4C = 0;
    tLocal1.n50 = 0;
    __stosb((unsigned char*)(&tLocal1.n54), 0, 12);
    sub_0000000140535610(&tLocal1.n60);
    tLocal1.n68 = 0;
    tLocal1.n6C = 0;
    tLocal1.n6D = 0;
    sub_0000000140535610(&tLocal1.n70);
    tLocal1.n78 = 0;
    sub_0000000140535610(&tLocal1.n80);
    tLocal1.n88 = 0;
    sub_0000000140520A30(&tLocal1.n8C);
    void* pLocal2 = &pArg1->n1950;
    sub_0000000140531290((Object_140531290*)&((Array_1405319C0*)pLocal2)->operator[]((unsigned long long)nArg2), (Object_140531290_1*)(&tLocal1));
    sub_0000000140530E30((Object_140530E30*)(&tLocal1));
    sub_0000000140521920(pArg1);
}
