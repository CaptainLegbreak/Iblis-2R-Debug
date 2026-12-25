// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_1410249B0;
struct Object_142FBAAF0;
struct Object_1430E5370;
struct Object_1430E5370_1;
struct Object_1430E5370_2;
struct Object_1430E5370_3;
struct Object_1430E5370
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    float f6C;                          // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    unsigned char n80;                  // 0x80
};
struct Object_1430E5370_1
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};
struct Object_1430E5370_2
{
    char _unk0x00[0x8C];
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0xB];
    unsigned char n98;                  // 0x98
    char _unk0x99[0xB];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0xB];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0xB];
    float fBC;                          // 0xBC
    float fC0;                          // 0xC0
    float fC4;                          // 0xC4
    float fC8;                          // 0xC8
    float fCC;                          // 0xCC
    float fD0;                          // 0xD0
    float fD4;                          // 0xD4
    float fD8;                          // 0xD8
    float fDC;                          // 0xDC
    float fE0;                          // 0xE0
    float fE4;                          // 0xE4
    char _unk0xE8[0x108];
};
struct Object_1430E5370_3
{
    int _unk0x00[3];
};

struct Element_1411C54B0
{
    ~Element_1411C54B0();   // 0x00000001412CEAA0
    void* _unk0x00[1];
};
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
void* sub_0000000142FBAAF0(Object_142FBAAF0*);   // 0x0000000142FBAAF0

// 0x00000001430E5370
void sub_00000001430E5370(void* pArg1, Object_1430E5370* pArg2)
{
    pArg2->n00 = ((Object_1430E5370_1*)sub_00000001410249B0((Object_1410249B0*)pArg1))->n3C;
    pArg2->n08 = ((Object_1430E5370_1*)sub_00000001410249B0((Object_1410249B0*)pArg1))->n40;
    pArg2->n04 = 1;
    pArg2->f6C = 0.00499999989f;
    pArg2->n70 = 0;
    pArg2->n74 = 0;
    pArg2->n78 = 0;
    pArg2->n7C = 0;
    Object_1430E5370_2 tLocal1;
    sub_0000000142FBAAF0((Object_142FBAAF0*)(&tLocal1));
    __m128 nLocal2 = sub_000000014046D2F0(&tLocal1.n8C);
    pArg2->n10 = nLocal2;
    *(Object_1430E5370_3*)(&pArg2->n80) = *(Object_1430E5370_3*)(&tLocal1.n98);
    __m128 nLocal3 = sub_000000014046D2F0(&tLocal1.nA4);
    pArg2->n20 = nLocal3;
    __m128 nLocal4 = sub_000000014046D2F0(&tLocal1.nB0);
    pArg2->n30 = nLocal4;
    pArg2->f40 = tLocal1.fBC;
    pArg2->f44 = tLocal1.fC0;
    pArg2->f48 = tLocal1.fC4;
    pArg2->f4C = tLocal1.fC8;
    pArg2->f54 = tLocal1.fD0;
    pArg2->f50 = tLocal1.fCC;
    pArg2->f58 = tLocal1.fD4;
    pArg2->f5C = tLocal1.fD8;
    pArg2->f60 = tLocal1.fDC;
    pArg2->f64 = tLocal1.fE0;
    pArg2->f68 = tLocal1.fE4;
    ((Element_1411C54B0*)(&tLocal1))->Element_1411C54B0::~Element_1411C54B0();
}
