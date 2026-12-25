// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_14299C3B0;
struct Object_14299C3B0_1;
struct Object_14299C3B0_10;
struct Object_14299C3B0_11;
struct Object_14299C3B0_2;
struct Object_14299C3B0_3;
struct Object_14299C3B0_4;
struct Object_14299C3B0_5;
struct Object_14299C3B0_6;
struct Object_14299C3B0_7;
struct Object_14299C3B0_8;
struct Object_14299C3B0_9;
struct Object_14299C3B0_11
{
    char _unk0x00[0x8];
};
struct Object_14299C3B0_10
{
    char _unk0x00[0x8];
};
struct Object_14299C3B0_9
{
    char _unk0x00[0x8];
};
struct Object_14299C3B0_8
{
    char _unk0x00[0x8];
};
struct Object_14299C3B0_7
{
    char _unk0x00[0x8];
};
struct Object_14299C3B0_6
{
    char _unk0x00[0x8];
};
struct Object_14299C3B0_5
{
    char _unk0x00[0x8];
};
struct Object_14299C3B0_4
{
    char _unk0x00[0x8];
};
struct Object_14299C3B0_3
{
    char _unk0x00[0x8];
};
struct Object_14299C3B0_2
{
    char _unk0x00[0x8];
};
struct Object_14299C3B0_1
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_14299C3B0
{
    float f00;                              // 0x00
    Object_14299C3B0_1 t04;                 // 0x04
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    Object_14299C3B0_2 t14;                 // 0x14
    Object_14299C3B0_3 t1C;                 // 0x1C
    int n24;                                // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    float f30;                              // 0x30
    float f34;                              // 0x34
    Object_14299C3B0_4 t38;                 // 0x38
    float f40;                              // 0x40
    float f44;                              // 0x44
    Object_14299C3B0_5 t48;                 // 0x48
    Object_14299C3B0_6 t50;                 // 0x50
    Object_14299C3B0_7 t58;                 // 0x58
    float f60;                              // 0x60
    float f64;                              // 0x64
    float f68;                              // 0x68
    float f6C;                              // 0x6C
    float f70;                              // 0x70
    float f74;                              // 0x74
    float f78;                              // 0x78
    float f7C;                              // 0x7C
    float f80;                              // 0x80
    int n84;                                // 0x84
    Object_14299C3B0_8 t88;                 // 0x88
    Object_14299C3B0_9 t90;                 // 0x90
    Object_14299C3B0_10 t98;                // 0x98
    Object_14299C3B0_11 tA0;                // 0xA0
    float fA8;                              // 0xA8
    unsigned char nAC;                      // 0xAC
    unsigned char nAD;                      // 0xAD
    char _unk0xAE[0x2];
    float fB0;                              // 0xB0
    float fB4;                              // 0xB4
    unsigned char nB8;                      // 0xB8
};
#pragma pack(pop)
struct Object_1403D4670
{
    void* _unk0x00[2];
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014087AE00(void*);   // 0x000000014087AE00
void* sub_00000001414E69B0(void*);   // 0x00000001414E69B0
void sub_00000001429C8FF0(void*);   // 0x00000001429C8FF0

// 0x000000014299C3B0
void* sub_000000014299C3B0(Object_14299C3B0* pArg1)
{
    sub_000000014087AE00(&pArg1->t04);
    sub_000000014087AE00(&pArg1->t14);
    sub_000000014087AE00(&pArg1->t1C);
    sub_000000014087AE00(&pArg1->t38);
    sub_000000014087AE00(&pArg1->t48);
    sub_000000014087AE00(&pArg1->t50);
    sub_000000014087AE00(&pArg1->t58);
    sub_000000014087AE00(&pArg1->t88);
    sub_000000014087AE00(&pArg1->t90);
    sub_000000014087AE00(&pArg1->t98);
    sub_000000014087AE00(&pArg1->tA0);
    VectorConstructorIterator(&pArg1->nB8, 16, 48, (void(*)(void*))sub_00000001414E69B0);
    pArg1->f00 = 1.0f;
    void* pLocal1;
    pArg1->t04 = *(Object_14299C3B0_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 8.0f, 8.0f);
    pArg1->f0C = 7.0f;
    pArg1->f10 = 1.0f;
    void* pLocal2;
    pArg1->t14 = *(Object_14299C3B0_2*)sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 32.0f, 32.0f);
    void* pLocal3;
    pArg1->t1C = *(Object_14299C3B0_3*)sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.5f);
    pArg1->n24 = 0;
    pArg1->f28 = 0.0f;
    pArg1->f2C = 1.0f;
    pArg1->f30 = 0.0f;
    pArg1->f34 = 1.0f;
    void* pLocal4;
    pArg1->t38 = *(Object_14299C3B0_4*)sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 4.0f, 3.0f);
    pArg1->f40 = 0.0f;
    pArg1->f44 = 0.0f;
    void* pLocal5;
    pArg1->t48 = *(Object_14299C3B0_5*)sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 8.0f, 4.0f);
    void* pLocal6;
    pArg1->t50 = *(Object_14299C3B0_6*)sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 4.0f, 4.0f);
    void* pLocal7;
    pArg1->t58 = *(Object_14299C3B0_7*)sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, 0.0f);
    pArg1->f60 = 21.0f;
    pArg1->f64 = 6.0f;
    pArg1->f68 = 14.0f;
    pArg1->f6C = 9.0f;
    pArg1->f70 = 1e+01f;
    pArg1->f74 = 0.0f;
    pArg1->f78 = 4.0f;
    pArg1->f7C = 0.0f;
    pArg1->f80 = 0.0f;
    pArg1->n84 = 1;
    void* pLocal8;
    pArg1->t88 = *(Object_14299C3B0_8*)sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.5f, 0.5f);
    void* pLocal9;
    pArg1->t90 = *(Object_14299C3B0_9*)sub_00000001403D4670((Object_1403D4670*)(&pLocal9), 0.0f, 0.0f);
    void* pLocal10;
    pArg1->t98 = *(Object_14299C3B0_10*)sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 19.0f, 19.0f);
    Object_1403D4670 tLocal11;
    pArg1->tA0 = *(Object_14299C3B0_11*)sub_00000001403D4670(&tLocal11, 3.0f, 3.0f);
    pArg1->fA8 = 1.0f;
    pArg1->nAC = 1;
    pArg1->nAD = 1;
    pArg1->fB0 = 1.25f;
    pArg1->fB4 = 1.6f;
    sub_00000001429C8FF0(pArg1);
    return pArg1;
}
