// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_1429A01A0;
struct Object_1429A01A0_1;
struct Object_1429B4600;
struct Object_1429B4600_1;
struct Object_1429B4600_2;
struct Object_1429B4600_3;
struct Object_1429B4600_4;
struct Object_1429B4600_5;
struct Object_1429B4600_5
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429B4600_4
{
    void* _unk0x00[2];
};
struct Object_1429B4600_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429B4600_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429B4600_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x28];
    unsigned char n38;                      // 0x38
};
#pragma pack(push, 1)
struct Object_1429B4600
{
    char _unk0x00[0x14];
    void* p14;                              // 0x14
    char _unk0x1C[0x4C];
    float f68;                              // 0x68
    char _unk0x6C[0x34];
    unsigned char nA0;                      // 0xA0
};
#pragma pack(pop)
struct Object_1403D4670
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct ImGuiContext
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1557];
    unsigned char n1568;                    // 0x1568
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014298C860(void*);   // 0x000000014298C860
float sub_000000014298CED0(void*);   // 0x000000014298CED0
void* sub_000000014299F920(void*, void*, float);   // 0x000000014299F920
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
void* sub_00000001429A0040(void*, void*, void*);   // 0x00000001429A0040
void* sub_00000001429A00F0(void*, void*, void*);   // 0x00000001429A00F0
void* sub_00000001429A01A0(Object_1403D4670*, Object_1429A01A0_1*, Object_1429A01A0*, void*);   // 0x00000001429A01A0
void* sub_00000001429B41C0(void*, void*, void*);   // 0x00000001429B41C0

// 0x00000001429B4600
void* sub_00000001429B4600(long long* pArg1, Object_1429B4600_1* pArg2, Object_1429B4600_3* pArg3)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429B4600* pLocal2 = (Object_1429B4600*)(&pLocal1->n1568);
    float fLocal3 = sub_000000014298CED0(pArg2);
    Object_1403D4670 tLocal4;
    sub_00000001403D4670(&tLocal4, 0.0f, fLocal3 + sub_000000014298C860(pArg2));
    Object_1429B4600_2 tLocal5;
    sub_000000014299F920(&tLocal5, &pArg2->n38, 2.0f);
    void* pLocal6;
    long long nLocal7;
    sub_000000014299F9C0(&nLocal7, sub_000000014299F9C0(&pLocal6, pArg3, &tLocal5), &tLocal4);
    if (pArg2->n0C & 0x2000000)
    {
        *pArg1 = nLocal7;
        return pArg1;
    }
    else
    {
        unsigned char nLocal8 = pArg2->n0C & 0x4000000 ? true : false;
        unsigned char nLocal9 = pArg2->n0C & 0x10000000 ? true : false;
        void* pLocal10 = pLocal2->p14;
        if (nLocal8 || nLocal9)
        {
            void* pLocal11;
            void* pLocal12;
            pLocal10 = *(void**)sub_00000001429A0040(&pLocal11, &pLocal10, sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 4.0f, 4.0f));
        }
        Object_1429B4600_4 tLocal13;
        void* pLocal14;
        void* pLocal15;
        Object_1403D4670 tLocal16;
        sub_00000001429A01A0(&tLocal16, (Object_1429A01A0_1*)(&nLocal7), (Object_1429A01A0*)(&pLocal10), *(void**)sub_00000001429A00F0(&tLocal13, &pLocal10, sub_000000014299FA20(&pLocal14, &pLocal1->n10, sub_000000014299F920(&pLocal15, &pLocal2->nA0, 2.0f))));
        Object_1429B4600_5 tLocal17;
        sub_00000001429B41C0(&tLocal17, pArg2, (void*)*(long long*)&tLocal16);
        bool bLocal18 = pArg3->f00 > tLocal17.f00 - tLocal5.f00 - tLocal4.f00 && !(pArg2->n0C & 8) && pArg2->n0C & 0x800 || pArg2->n0C & 0x8000;
        bool bLocal19 = pArg3->f04 > tLocal17.f04 - tLocal5.f04 - tLocal4.f04 && !(pArg2->n0C & 8) || pArg2->n0C & 0x4000;
        if (bLocal18)
            tLocal16.f04 += pLocal2->f68;
        if (bLocal19)
            tLocal16.f00 += pLocal2->f68;
        *pArg1 = *(long long*)&tLocal16;
        return pArg1;
    }
}
