// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429D3A00;
struct Object_1429D3A00_1;
struct Object_1429D3A00_2;
struct Object_1429D3A00_3;
struct Object_1429D3A00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    float f10;                          // 0x10
    float f14;                          // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    unsigned short n58;                 // 0x58
    unsigned short n5A;                 // 0x5A
    unsigned short n5C;                 // 0x5C
    unsigned char n5E;                  // 0x5E
    char _unk0x5F[0x1];
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    int n6C;                            // 0x6C
    unsigned char n70;                  // 0x70
};
struct Object_1429D3A00_1
{
    void* p00;                          // 0x00
};
struct Object_1429D3A00_2
{
    void* _unk0x00[2];
};
struct Object_1429D3A00_3
{
    long long _unk0x00[1];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014087AE00(void*);   // 0x000000014087AE00
void* sub_000000014298ADC0(void*);   // 0x000000014298ADC0
void sub_00000001429BEF70(void*);   // 0x00000001429BEF70
void sub_00000001429EFEE0(void*);   // 0x00000001429EFEE0
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001429D3A00
void* sub_00000001429D3A00(Object_1429D3A00* pArg1)
{
    sub_00000001429BEF70(&pArg1->n00);
    sub_000000014298ADC0(&pArg1->n18);
    sub_00000001429EFEE0(&pArg1->n28);
    sub_000000014087AE00(&pArg1->p40);
    pArg1->f14 = 0.0f;
    pArg1->f10 = 0.0f;
    pArg1->n5A = 63;
    pArg1->n5C = 0xFFFF;
    Object_1429D3A00_2 tLocal1;
    *(Object_1429D3A00_3*)&pArg1->p40 = *(Object_1429D3A00_3*)&((Object_1429D3A00_1*)sub_00000001403D4670((Object_1403D4670*)(&tLocal1), 0.0f, 0.0f))->p00;
    pArg1->p38 = 0;
    pArg1->p48 = 0;
    pArg1->p50 = 0;
    pArg1->n58 = 0;
    pArg1->n5E = 0;
    pArg1->f60 = 1.0f;
    pArg1->f68 = 0.0f;
    pArg1->f64 = 0.0f;
    pArg1->n6C = 0;
    memset(&pArg1->n70, 0, 2);
    return pArg1;
}
