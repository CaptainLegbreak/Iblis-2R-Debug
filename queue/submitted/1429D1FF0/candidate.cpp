// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429D1FF0;
struct Object_1429D1FF0_1;
struct Object_1429D1FF0_2;
struct Object_1429D1FF0_3;
struct Object_1429D1FF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    int a70[1];
};
struct Object_1429D1FF0_1
{
    void* p00;                          // 0x00
};
struct Object_1429D1FF0_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[2];
};
struct Object_1429D1FF0_3
{
    long long _unk0x00[1];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014087AE00(void*);   // 0x000000014087AE00
void sub_00000001429BEFF0(void*);   // 0x00000001429BEFF0
void sub_00000001429EFDE0(void*);   // 0x00000001429EFDE0
void sub_00000001429EFEA0(void*);   // 0x00000001429EFEA0

// 0x00000001429D1FF0
void* sub_00000001429D1FF0(Object_1429D1FF0* pArg1)
{
    sub_000000014087AE00(&pArg1->p30);
    sub_000000014087AE00(&pArg1->p38);
    sub_00000001429BEFF0(&pArg1->n40);
    sub_00000001429EFDE0(&pArg1->n50);
    sub_00000001429EFEA0(&pArg1->n60);
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->p08 = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 1;
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    pArg1->n2C = 0;
    pArg1->n28 = 0;
    Object_1429D1FF0_2 tLocal1;
    *(Object_1429D1FF0_3*)&pArg1->p30 = *(Object_1429D1FF0_3*)&((Object_1429D1FF0_1*)sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n04), 0.0f, 0.0f))->p00;
    *(Object_1429D1FF0_3*)&pArg1->p38 = *(Object_1429D1FF0_3*)&((Object_1429D1FF0_1*)sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n0C), 0.0f, 0.0f))->p00;
    tLocal1.n00 = 0;
    for (; tLocal1.n00 < 1; ++tLocal1.n00)
    {
        pArg1->a70[tLocal1.n00] = -1;
    }
    return pArg1;
}
