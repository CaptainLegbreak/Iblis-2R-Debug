// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_141531160;
struct Object_141531160_1;
struct Object_141531160_2;
struct Object_141531160_3;
struct Object_141531160
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x18];
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    char _unk0x5C[0x4];
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    float f6C;                          // 0x6C
    float f70;                          // 0x70
    float f74;                          // 0x74
    float f78;                          // 0x78
    char _unk0x7C[0x8];
    float f84;                          // 0x84
    char _unk0x88[0x4];
    float f8C;                          // 0x8C
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0xD];
    unsigned char nA5;                  // 0xA5
};
struct Object_141531160_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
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
    float f58;                          // 0x58
    unsigned char n5C;                  // 0x5C
};
struct Object_141531160_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_141531160_3
{
    Object_141531160_2* p00;            // 0x00
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void sub_0000000141511270(void*, int);   // 0x0000000141511270
void sub_00000001415112C0(void*, int);   // 0x00000001415112C0

// 0x0000000141531160
bool sub_0000000141531160(Object_141531160_3* pArg1, int nArg2, Object_141531160_1* pArg3, Object_141531160* pArg4)
{
    pArg4->n00 = pArg3->n00;
    __m128 nLocal1 = sub_000000014046D2F0(&pArg3->n04);
    pArg4->n10 = nLocal1;
    __m128 nLocal2 = sub_000000014046D2F0(&pArg3->n10);
    pArg4->n20 = nLocal2;
    pArg4->f6C = pArg3->f1C;
    pArg4->f70 = pArg3->f20;
    pArg4->f74 = pArg3->f24;
    pArg4->f4C = pArg3->f28;
    pArg4->f48 = pArg3->f2C;
    pArg4->f50 = pArg3->f30;
    pArg4->f54 = pArg3->f34;
    pArg4->f58 = pArg3->f38;
    pArg4->f60 = pArg3->f3C;
    pArg4->f64 = pArg3->f40;
    pArg4->f68 = pArg3->f44;
    pArg4->f78 = pArg3->f48;
    pArg4->f84 = pArg3->f4C;
    pArg4->f90 = pArg3->f50;
    pArg4->f8C = pArg3->f54;
    pArg4->f94 = pArg3->f58;
    pArg4->nA5 = pArg3->n5C;
    if (!pArg4->nA5)
    {
        void* pLocal3 = pArg1->p00->p08;
        sub_0000000141511270(pLocal3, nArg2);
    }
    void* pLocal4 = pArg1->p00->p08;
    sub_00000001415112C0(pLocal4, nArg2);
    return true;
}
