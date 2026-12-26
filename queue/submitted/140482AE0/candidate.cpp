// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140482AE0;
struct Object_140482AE0_1;
struct Object_140482AE0_2;
struct Object_140482AE0_3;
struct Object_140482AE0_4;
struct Object_140482AE0_5;
struct Object_140482AE0_6;
#pragma pack(push, 1)
struct Entry_140482AE0
{
    int n00 = -1;                       // 0x00
    unsigned char n04 = 0;              // 0x04
    unsigned char n05 = 0;              // 0x05
};
struct Object_140482AE0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    int n0A;                            // 0x0A
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    unsigned char a12[3][6];            // 0x12
};
#pragma pack(pop)
struct Object_140482AE0_1
{
    int a00[1];
};
struct Object_140482AE0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_140482AE0_2
{
    Object_140482AE0_3 a00[1];
};
struct Object_140482AE0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_140482AE0_4
{
    Object_140482AE0_5 a00[1];
};
struct Object_140482AE0_6
{
    char _unk0x00[0x6];
};

void sub_0000000140484050(unsigned char*, int);   // 0x0000000140484050
void* sub_0000000140485410(void*);   // 0x0000000140485410
void* sub_00000001404854A0(void*);   // 0x00000001404854A0
void sub_00000001404854C0(void*, void*, Entry_140482AE0 const&);   // 0x00000001404854C0

// 0x0000000140482AE0
void sub_0000000140482AE0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7, unsigned char nArg8, unsigned char nArg9, Object_140482AE0_1* pArg10, Object_140482AE0_2* pArg11, Object_140482AE0_4* pArg12)
{
    Object_140482AE0 tLocal1;
    tLocal1.n00 = 38;
    tLocal1.n01 = nArg1;
    tLocal1.n02 = nArg6;
    tLocal1.n06 = nArg7;
    tLocal1.n07 = nArg8;
    tLocal1.n08 = nArg9;
    tLocal1.n09 = *(unsigned char*)((char*)&nArg9 + 2);
    tLocal1.n0A = nArg2;
    tLocal1.n0E = *(unsigned char*)&nArg3;
    tLocal1.n0F = *(unsigned char*)&nArg4;
    tLocal1.n10 = nArg5;
    tLocal1.n11 = *(unsigned char*)((char*)&nArg5 + 2);
    __stosb((unsigned char*)(tLocal1.a12), 0, 18);
    sub_00000001404854C0(sub_0000000140485410(tLocal1.a12), sub_00000001404854A0(tLocal1.a12), Entry_140482AE0{});
    if (tLocal1.n01 && nArg3 == 2)
    {
        unsigned long long nLocal2 = 0;
        for (; nLocal2 < 3; ++nLocal2)
        {
            *(Entry_140482AE0*)tLocal1.a12[nLocal2] = Entry_140482AE0{ pArg10->a00[nLocal2], pArg11->a00[nLocal2].n00, pArg12->a00[nLocal2].n00 };
        }
    }
    sub_0000000140484050(&tLocal1.n00, 36);
}
