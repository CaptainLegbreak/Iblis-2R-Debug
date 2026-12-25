// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14298D630;
struct Object_142996A50;
struct Object_142996A50_1;
struct Object_142996A50_2;
struct Object_142996A50_3;
struct Object_142996A50_4;
struct Object_142996A50_5;
struct Object_142996A50_6;
struct Object_142996A50
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    char _unk0x14[0xBC];
    double fD0;                         // 0xD0
    char _unk0xD8[0x10];
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    char _unk0xF8[0x8];
    float f100;                         // 0x100
    char _unk0x104[0x4];
    int n108;                           // 0x108
    float f10C;                         // 0x10C
    float f110;                         // 0x110
    char _unk0x114[0xE4];
    int n1F8;                           // 0x1F8
};
struct Object_142996A50_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    float f20;                          // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
};
struct Object_142996A50_2
{
    long long _unk0x00[1];
};
struct Object_142996A50_3
{
    int _unk0x00[1];
};
struct Object_142996A50_4
{
    char _unk0x00[0x1ACC];
    int n1ACC;                          // 0x1ACC
    char _unk0x1AD0[0x3C];
    unsigned char n1B0C;                // 0x1B0C
    char _unk0x1B0D[0x153B];
    unsigned char n3048;                // 0x3048
    char _unk0x3049[0x1F];
    float f3068;                        // 0x3068
};
struct Object_142996A50_5
{
    void* p00;                          // 0x00
};
struct Object_142996A50_6
{
    void* _unk0x00[2];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014298C300();   // 0x000000014298C300
void* sub_000000014298D630(Object_14298D630*);   // 0x000000014298D630
void sub_00000001429C8DF0(void*, int);   // 0x00000001429C8DF0

// 0x0000000142996A50
void sub_0000000142996A50()
{
    Object_142996A50_4* pLocal1 = (Object_142996A50_4*)GImGui_00000001434F0E50;
    Object_142996A50* pLocal2 = (Object_142996A50*)sub_000000014298C300();
    void* pLocal3 = &pLocal2->n1F8;
    sub_00000001429C8DF0(pLocal3, pLocal2->n1F8 + 1);
    Object_142996A50_1* pLocal4 = (Object_142996A50_1*)sub_000000014298D630((Object_14298D630*)(&pLocal2->n1F8));
    *(Object_142996A50_2*)&pLocal4->p00 = *(Object_142996A50_2*)&pLocal2->fD0;
    *(Object_142996A50_2*)&pLocal4->p08 = *(Object_142996A50_2*)&pLocal2->pE8;
    *(Object_142996A50_3*)&pLocal4->n10 = *(Object_142996A50_3*)&pLocal2->n108;
    *(Object_142996A50_3*)&pLocal4->n14 = *(Object_142996A50_3*)&pLocal2->f110;
    *(Object_142996A50_2*)&pLocal4->p18 = *(Object_142996A50_2*)&pLocal2->pF0;
    pLocal4->f20 = pLocal2->f100;
    pLocal4->n24 = pLocal1->n1ACC;
    pLocal4->n28 = pLocal1->n1B0C;
    pLocal4->n29 = 1;
    pLocal2->f110 = *(float*)((char*)pLocal2 + 208) - pLocal2->f10 - pLocal2->f10C;
    *(Object_142996A50_3*)&pLocal2->n108 = *(Object_142996A50_3*)&pLocal2->f110;
    *(Object_142996A50_2*)&pLocal2->pE8 = *(Object_142996A50_2*)&pLocal2->fD0;
    Object_142996A50_6 tLocal5;
    *(Object_142996A50_2*)&pLocal2->pF0 = *(Object_142996A50_2*)&((Object_142996A50_5*)sub_00000001403D4670((Object_1403D4670*)(&tLocal5), 0.0f, 0.0f))->p00;
    if (pLocal1->n3048)
    {
        pLocal1->f3068 = -3.402823466e+38f;
    }
}
