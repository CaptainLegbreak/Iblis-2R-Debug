// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14299CF80;
struct Object_14299CF80_1;
struct Object_14299CF80_2;
#pragma pack(push, 1)
struct Object_14299CF80
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    float f10;                          // 0x10
    float f14;                          // 0x14
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    int a34[22];
    float f8C;                          // 0x8C
    float f90;                          // 0x90
    char _unk0x94[0x4];
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    float fA8;                          // 0xA8
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0x3];
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    unsigned char nC0;                  // 0xC0
    unsigned char nC1;                  // 0xC1
    unsigned char nC2;                  // 0xC2
    unsigned char nC3;                  // 0xC3
    unsigned char nC4;                  // 0xC4
    char _unk0xC5[0x3];
    float fC8;                          // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    void* pF8;                          // 0xF8
    void* p100;                         // 0x100
    void* p108;                         // 0x108
    void* p110;                         // 0x110
    void* p118;                         // 0x118
    void* p120;                         // 0x120
    void* p128;                         // 0x128
    char _unk0x130[0x288];
    unsigned char n3B8;                 // 0x3B8
    char _unk0x3B9[0xB];
    void* p3C4;                         // 0x3C4
    unsigned char n3CC;                 // 0x3CC
    char _unk0x3CD[0x6F];
    float a43C[5];
    float a450[5];
    unsigned char n464;                 // 0x464
    char _unk0x465[0x3B];
    float a4A0[512];
    float aCA0[512];
    float a14A0[44];
    unsigned char n1550;                // 0x1550
};
#pragma pack(pop)
struct Object_14299CF80_1
{
    void* p00;                          // 0x00
};
struct Object_14299CF80_2
{
    long long _unk0x00[1];
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014087AE00(void*);   // 0x000000014087AE00
void* sub_000000014298ADC0(void*);   // 0x000000014298ADC0
void* sub_00000001429AABA0(void*);   // 0x00000001429AABA0
void sub_00000001429AACF0(void*, void*);   // 0x00000001429AACF0
void sub_00000001429AADF0(int, int);   // 0x00000001429AADF0
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014299CF80
void* sub_000000014299CF80(Object_14299CF80* pArg1)
{
    sub_000000014087AE00(&pArg1->p08);
    sub_000000014087AE00(&pArg1->pB8);
    sub_000000014087AE00(&pArg1->p128);
    sub_000000014087AE00(&pArg1->n3B8);
    sub_000000014087AE00(&pArg1->p3C4);
    VectorConstructorIterator((long long)(&pArg1->n3CC), 8, 5, (void(*)(void*))sub_000000014087AE00);
    VectorConstructorIterator((long long)(&pArg1->n464), 8, 5, (void(*)(void*))sub_000000014087AE00);
    sub_000000014298ADC0(&pArg1->n1550);
    memset(pArg1, 0, 0x1560);
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    void* pLocal1;
    *(Object_14299CF80_2*)&pArg1->p08 = *(Object_14299CF80_2*)&((Object_14299CF80_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), -1.0f, -1.0f))->p00;
    pArg1->f10 = 0.0166666675f;
    pArg1->f14 = 5.0f;
    pArg1->p18 = (void*)"imgui.ini";
    pArg1->p20 = (void*)"imgui_log.txt";
    pArg1->f28 = 0.300000012f;
    pArg1->f2C = 6.0f;
    int nLocal2 = 0;
    for (; nLocal2 < 22; ++nLocal2)
    {
        pArg1->a34[nLocal2] = -1;
    }
    pArg1->f8C = 0.275000006f;
    pArg1->f90 = 0.0500000007f;
    pArg1->p98 = 0;
    pArg1->pA0 = 0;
    pArg1->fA8 = 1.0f;
    pArg1->pB0 = 0;
    pArg1->nAC = 0;
    void* pLocal3;
    *(Object_14299CF80_2*)&pArg1->pB8 = *(Object_14299CF80_2*)&((Object_14299CF80_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 1.0f, 1.0f))->p00;
    pArg1->nC0 = 0;
    pArg1->nC1 = 0;
    pArg1->nC2 = 1;
    pArg1->nC3 = 1;
    pArg1->nC4 = 0;
    pArg1->fC8 = 60.0f;
    pArg1->pD8 = 0;
    pArg1->pD0 = 0;
    pArg1->pF0 = 0;
    pArg1->pE8 = 0;
    pArg1->pE0 = 0;
    pArg1->pF8 = (void*)sub_00000001429AABA0;
    pArg1->p100 = (void*)sub_00000001429AACF0;
    pArg1->p108 = 0;
    pArg1->p110 = (void*)sub_00000001429AADF0;
    pArg1->p118 = 0;
    pArg1->p120 = 0;
    void* pLocal4;
    *(Object_14299CF80_2*)&pArg1->p128 = *(Object_14299CF80_2*)&((Object_14299CF80_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal4), -3.402823466e+38f, -3.402823466e+38f))->p00;
    void* pLocal5;
    *(Object_14299CF80_2*)&pArg1->p3C4 = *(Object_14299CF80_2*)&((Object_14299CF80_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal5), -3.402823466e+38f, -3.402823466e+38f))->p00;
    pArg1->f30 = 6.0f;
    int nLocal6 = 0;
    for (; nLocal6 < 5; ++nLocal6)
    {
        pArg1->a450[nLocal6] = -1.0f;
        pArg1->a43C[nLocal6] = -1.0f;
    }
    int nLocal7 = 0;
    for (; nLocal7 < 512; ++nLocal7)
    {
        pArg1->aCA0[nLocal7] = -1.0f;
        pArg1->a4A0[nLocal7] = -1.0f;
    }
    int nLocal8 = 0;
    for (; nLocal8 < 21; ++nLocal8)
    {
        pArg1->a14A0[nLocal8] = -1.0f;
    }
    return pArg1;
}
