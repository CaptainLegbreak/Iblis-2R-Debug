// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429EFFE0;
struct Object_1429EFFE0_1;
struct Object_1429EFFE0_2;
struct Object_1429EFFE0_3;
struct Object_1429EFFE0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    int n08;                            // 0x08
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1429EFFE0_1
{
    void* p00;                          // 0x00
};
struct Object_1429EFFE0_2
{
    void* _unk0x00[2];
};
struct Object_1429EFFE0_3
{
    long long _unk0x00[1];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014087AE00(void*);   // 0x000000014087AE00

// 0x00000001429EFFE0
void* sub_00000001429EFFE0(Object_1429EFFE0* pArg1)
{
    sub_000000014087AE00(&pArg1->p10);
    pArg1->n02 = 0;
    pArg1->n00 = 0;
    pArg1->n06 = 0xFFFF;
    pArg1->n04 = 0xFFFF;
    pArg1->n08 = 0;
    pArg1->f0C = 0.0f;
    Object_1429EFFE0_2 tLocal1;
    *(Object_1429EFFE0_3*)&pArg1->p10 = *(Object_1429EFFE0_3*)&((Object_1429EFFE0_1*)sub_00000001403D4670((Object_1403D4670*)(&tLocal1), 0.0f, 0.0f))->p00;
    pArg1->p18 = 0;
    return pArg1;
}
