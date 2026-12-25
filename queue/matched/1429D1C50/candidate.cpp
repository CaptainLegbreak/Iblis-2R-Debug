// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429D1C50;
struct Object_1429D1C50_1;
struct Object_1429D1C50_2;
#pragma pack(push, 1)
struct Object_1429D1C50
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    int n10;                            // 0x10
    float f14;                          // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    void* p24;                          // 0x24
    void* p2C;                          // 0x2C
    char _unk0x34[0x4];
    void* p38;                          // 0x38
    float f40;                          // 0x40
    float f44;                          // 0x44
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3];
    int n4C;                            // 0x4C
    float f50;                          // 0x50
    unsigned short n54;                 // 0x54
    unsigned char n56;                  // 0x56
    char _unk0x57[0x29];
    void* p80;                          // 0x80
};
#pragma pack(pop)
struct Object_1429D1C50_1
{
    void* p00;                          // 0x00
};
struct Object_1429D1C50_2
{
    void* _unk0x00[1];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014087AE00(void*);   // 0x000000014087AE00
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001429D1C50
void* sub_00000001429D1C50(Object_1429D1C50* pArg1)
{
    sub_000000014087AE00(&pArg1->p24);
    sub_000000014087AE00(&pArg1->p2C);
    pArg1->p00 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 1;
    pArg1->n10 = 0;
    pArg1->f14 = 0.0f;
    pArg1->n18 = 3;
    pArg1->n1C = 1;
    pArg1->n20 = 0;
    void* pLocal1;
    *(Object_1429D1C50_2*)&pArg1->p24 = *(Object_1429D1C50_2*)&((Object_1429D1C50_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f))->p00;
    void* pLocal2;
    *(Object_1429D1C50_2*)&pArg1->p2C = *(Object_1429D1C50_2*)&((Object_1429D1C50_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f))->p00;
    pArg1->p38 = 0;
    pArg1->f40 = 0.0f;
    pArg1->f44 = 3.402823466e+38f;
    pArg1->n48 = 0;
    pArg1->n4C = 0;
    pArg1->f50 = 1.0f;
    pArg1->n54 = 0xFFFF;
    memset(&pArg1->n56, 0, 40);
    pArg1->p80 = 0;
    return pArg1;
}
