// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429C1000;
struct Object_1429C1000_1;
struct Object_1429C1000_2;
struct Object_1429C1000_3;
struct Object_1429C1000_4;
struct Object_1429C1000_5;
struct Object_1429C1000_6;
#pragma pack(push, 1)
struct Object_1429C1000
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    float f30;                          // 0x30
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0xF];
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0xF];
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    unsigned char n80;                  // 0x80
    unsigned char n81;                  // 0x81
    unsigned char n82;                  // 0x82
    char _unk0x83[0x1];
    void* p84;                          // 0x84
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0x23];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xF];
    void* pC8;                          // 0xC8
    void* pD0;                          // 0xD0
    int nD8;                            // 0xD8
    int nDC;                            // 0xDC
    int nE0;                            // 0xE0
    int nE4;                            // 0xE4
    int nE8;                            // 0xE8
    float fEC;                          // 0xEC
    float fF0;                          // 0xF0
    char _unk0xF4[0x4];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                 // 0x108
    char _unk0x109[0xF];
    unsigned char n118;                 // 0x118
    char _unk0x119[0xF];
    unsigned char n128;                 // 0x128
    char _unk0x129[0xF];
    unsigned char n138;                 // 0x138
};
#pragma pack(pop)
struct Object_1429C1000_1
{
    void* p00;                          // 0x00
};
struct Object_1429C1000_2
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    int _unk0x10;
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    int _unk0x18;
    unsigned char n1C;                  // 0x1C
    unsigned char _unk0x1D;
    unsigned short _unk0x1E;
    void* _unk0x20[3];
};
struct Object_1429C1000_3
{
    long long _unk0x00[1];
};
struct Object_1429C1000_4
{
    int n00;                            // 0x00
};
struct Object_1429C1000_5
{
    int _unk0x00[1];
};
struct Object_1429C1000_6
{
    long long _unk0x00[2];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014087AE00(void*);   // 0x000000014087AE00
void sub_000000014295ED00(void*);   // 0x000000014295ED00
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014298B320(void*);   // 0x000000014298B320
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001429BEEF0(void*);   // 0x00000001429BEEF0
void sub_00000001429BEF70(void*);   // 0x00000001429BEF70
void sub_00000001429BF030(void*);   // 0x00000001429BF030
void sub_00000001429BF1B0(void*);   // 0x00000001429BF1B0
void* sub_00000001429C15A0(float*, float);   // 0x00000001429C15A0
void sub_00000001429C15D0(void*);   // 0x00000001429C15D0
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001429C1000
void* sub_00000001429C1000(Object_1429C1000* pArg1)
{
    sub_000000014087AE00(&pArg1->p00);
    sub_000000014087AE00(&pArg1->p08);
    sub_000000014087AE00(&pArg1->p10);
    sub_000000014087AE00(&pArg1->p18);
    sub_000000014087AE00(&pArg1->p20);
    sub_000000014087AE00(&pArg1->p28);
    sub_00000001429C15D0(&pArg1->n38);
    sub_00000001429C15D0(&pArg1->n3C);
    sub_00000001429C15D0(&pArg1->n40);
    sub_000000014298B320(&pArg1->n4C);
    sub_000000014298B320(&pArg1->n5C);
    sub_000000014087AE00(&pArg1->p84);
    sub_000000014295ED00(&pArg1->n8C);
    sub_00000001429BF030(&pArg1->nB8);
    sub_00000001429BEEF0(&pArg1->nF8);
    sub_00000001429BEF70(&pArg1->n108);
    sub_00000001429BEF70(&pArg1->n118);
    sub_00000001429BF1B0(&pArg1->n128);
    Object_1429C1000_2 tLocal1;
    *(Object_1429C1000_3*)&pArg1->p18 = *(Object_1429C1000_3*)&((Object_1429C1000_1*)sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n04), 0.0f, 0.0f))->p00;
    *(Object_1429C1000_3*)&pArg1->p10 = *(Object_1429C1000_3*)&pArg1->p18;
    *(Object_1429C1000_3*)&pArg1->p08 = *(Object_1429C1000_3*)&pArg1->p10;
    *(Object_1429C1000_3*)&pArg1->p00 = *(Object_1429C1000_3*)&pArg1->p08;
    *(Object_1429C1000_3*)&pArg1->p28 = *(Object_1429C1000_3*)&((Object_1429C1000_1*)sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n0C), 0.0f, 0.0f))->p00;
    *(Object_1429C1000_3*)&pArg1->p20 = *(Object_1429C1000_3*)&pArg1->p28;
    pArg1->f34 = 0.0f;
    pArg1->f30 = 0.0f;
    float fLocal2;
    *(Object_1429C1000_5*)&pArg1->n38 = *(Object_1429C1000_5*)&((Object_1429C1000_4*)sub_00000001429C15A0(&fLocal2, 0.0f))->n00;
    float fLocal3;
    *(Object_1429C1000_5*)&pArg1->n3C = *(Object_1429C1000_5*)&((Object_1429C1000_4*)sub_00000001429C15A0(&fLocal3, 0.0f))->n00;
    *(Object_1429C1000_5*)&pArg1->n40 = *(Object_1429C1000_5*)&((Object_1429C1000_4*)sub_00000001429C15A0((float*)(&tLocal1), 0.0f))->n00;
    pArg1->n44 = 0;
    pArg1->n48 = 0;
    *(Object_1429C1000_6*)(&pArg1->n5C) = *(Object_1429C1000_6*)sub_000000014298B320(&tLocal1.n1C);
    *(Object_1429C1000_6*)(&pArg1->n4C) = *(Object_1429C1000_6*)(&pArg1->n5C);
    pArg1->n78 = 0;
    pArg1->n74 = 0;
    pArg1->n6C = 0;
    pArg1->n70 = 1;
    pArg1->n7C = 0;
    pArg1->n80 = 0;
    pArg1->n81 = 0;
    pArg1->n82 = 0;
    *(Object_1429C1000_3*)&pArg1->p84 = *(Object_1429C1000_3*)&((Object_1429C1000_1*)sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n14), 0.0f, 0.0f))->p00;
    pArg1->nB0 = 0;
    pArg1->nB4 = 0;
    pArg1->pC8 = 0;
    pArg1->pD0 = 0;
    pArg1->nDC = 1;
    pArg1->nD8 = 1;
    pArg1->nE4 = -1;
    pArg1->nE0 = -1;
    pArg1->nE8 = 0;
    pArg1->fEC = 0.0f;
    pArg1->fF0 = -1.0f;
    memset(&pArg1->n138, 0, 12);
    return pArg1;
}
