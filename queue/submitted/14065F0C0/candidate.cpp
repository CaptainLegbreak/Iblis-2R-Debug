// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_14065F0C0;
struct Object_14065F0C0_1;
struct Object_14065F0C0_2;
struct Object_14065F0C0_3;
struct Object_14065F0C0_4;
struct Object_142999CC0_1;
struct sub_0000000140379C10_Arg;
struct sub_0000000140379C10_Arg
{
    sub_0000000140379C10_Arg(void*);   // 0x0000000140379C10
    sub_0000000140379C10_Arg(const sub_0000000140379C10_Arg&);
    char _unk0x00[0x28];
};
struct Object_14065F0C0_4
{
    char _unk0x00;
};
struct Object_14065F0C0_3
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14065F0C0_2
{
    char _unk0x00[0x48];
    float f48;                              // 0x48
};
struct Object_14065F0C0_1
{
    void* _unk0x00[2];
};
struct Object_14065F0C0
{
    void* _unk0x00[2];
};
struct Object_1403D4670
{
    float f00;                              // 0x00
    int _unk0x04;
};

extern char g_0000000149972970[];   // 0x0000000149972970
extern unsigned char g_0000000149E88923;   // 0x0000000149E88923
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
float sub_00000001404E6290();   // 0x00000001404E6290
void sub_00000001404E6300();   // 0x00000001404E6300
void sub_000000014065E7A0(void*);   // 0x000000014065E7A0
void sub_000000014067C4C0(void*, void*, int);   // 0x000000014067C4C0
void* sub_00000001406898E0(void*);   // 0x00000001406898E0
void* sub_000000014068ACC0(void*);   // 0x000000014068ACC0
void* sub_000000014068C020(void*);   // 0x000000014068C020
void sub_00000001419694D0(int, sub_0000000140379C10_Arg);   // 0x00000001419694D0
void sub_000000014294DFB0();   // 0x000000014294DFB0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void* sub_000000014298EBD0();   // 0x000000014298EBD0
void* sub_0000000142994E90(void*);   // 0x0000000142994E90
void* sub_0000000142995760(void*);   // 0x0000000142995760
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_0000000142999CC0(Object_142999CC0_1*);   // 0x0000000142999CC0
bool sub_00000001439BB320(void*, void*, void*);   // 0x00000001439BB320
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014065F0C0
void sub_000000014065F0C0()
{
    if (!g_0000000149E88923)
    {
        sub_00000001419694D0(2, sub_0000000140379C10_Arg((void*)sub_000000014065E7A0));
        g_0000000149E88923 = 1;
    }
    Object_14065F0C0 tLocal1;
    sub_00000001403D46C0(&tLocal1, 0.0f, 1.0f, 0.0f, 1.0f);
    Object_14065F0C0_1 tLocal2;
    sub_00000001403D46C0(&tLocal2, 1.0f, 0.0f, 0.0f, 1.0f);
    Object_1403D4670 tLocal3;
    sub_00000001403D4670(&tLocal3, 1.5e+02f, 0.0f);
    Object_14065F0C0_2* pLocal4 = (Object_14065F0C0_2*)sub_000000014298EBD0();
    void* pLocal5;
    float* pLocal6 = (float*)sub_0000000142994E90(&pLocal5);
    void* pLocal7;
    float fLocal8 = *pLocal6 + *(float*)sub_0000000142995760(&pLocal7);
    void* pLocal9;
    if (sub_000000014294EC40((void*)"Load Cheat Settings", sub_00000001403D4670((Object_1403D4670*)(&pLocal9), 0.0f, 0.0f)))
        sub_00000001404E6290();
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal10;
    if (sub_000000014294EC40((void*)"Save Cheat Settings", sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 0.0f, 0.0f)))
        sub_00000001404E6300();
    sub_000000014294DFB0();
    long long nLocal11 = 0;
    void* pLocal12 = g_0000000149972970;
    Object_14065F0C0_3* pLocal13 = (Object_14065F0C0_3*)sub_00000001406898E0(pLocal12);
    for (Object_14065F0C0_3* pLocal14 = (Object_14065F0C0_3*)sub_000000014068ACC0(pLocal12); pLocal13 != pLocal14; ++pLocal13)
    {
        Object_14065F0C0_3* pLocal15 = pLocal13;
        sub_00000001439BB320(pLocal15->p00, pLocal15->p08, &tLocal3);
        void* pLocal16;
        float fLocal17 = *(float*)sub_0000000142999CC0((Object_142999CC0_1*)(&pLocal16));
        float fLocal18 = fLocal17 + pLocal4->f48 + tLocal3.f00;
        ++nLocal11;
        if ((unsigned long long)nLocal11 < (unsigned long long)sub_000000014068C020(g_0000000149972970) && fLocal8 > fLocal18)
            sub_0000000142996790(0.0f, -1.0f);
    }
    Object_14065F0C0_4 tLocal19 = {};
    sub_000000014067C4C0(&tLocal19, (void*)"'7' Key Cheat", 0);
    sub_000000014067C4C0(&tLocal19, (void*)"'8' Key Cheat", 1);
    sub_000000014067C4C0(&tLocal19, (void*)"'U' Key Cheat", 2);
}
