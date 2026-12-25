// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14296F080;
struct Object_14296F080_1;
struct Object_14296F080_1
{
    char _unk0x00[0x8];
};
struct Object_14296F080
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
};
struct Object_1403D4670
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct ImGuiContext
{
    char _unk0x00[0x1920];
    Object_14296F080* p1920;                // 0x1920
    float f1928;                            // 0x1928
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
float sub_000000014298C280(void*, unsigned short);   // 0x000000014298C280

// 0x000000014296F080
void* sub_000000014296F080(long long* pArg1, unsigned short* pArg2, unsigned short* pArg3, unsigned short** pArg4, Object_14296F080_1* pArg5, unsigned char nArg6)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_14296F080* pLocal2 = pLocal1->p1920;
    float fLocal3 = pLocal1->f1928;
    float fLocal4 = fLocal3 / pLocal2->f14;
    Object_1403D4670 tLocal5;
    sub_00000001403D4670(&tLocal5, 0.0f, 0.0f);
    float fLocal6 = 0.0f;
    unsigned short* pLocal7 = pArg2;
    while (pLocal7 < pArg3)
    {
        int nLocal8 = *pLocal7;
        ++pLocal7;
        int nLocal9 = nLocal8;
        if (nLocal9 == 10)
        {
            tLocal5.f00 = sub_000000014295ECB0(tLocal5.f00, fLocal6);
            tLocal5.f04 += fLocal3;
            fLocal6 = 0.0f;
            if (nArg6)
                break;
            continue;
        }
        if (nLocal9 == 13)
            continue;
        float fLocal10 = sub_000000014298C280(pLocal2, (unsigned short)nLocal9) * fLocal4;
        fLocal6 += fLocal10;
    }
    if (fLocal6 > tLocal5.f00)
        tLocal5.f00 = fLocal6;
    if (pArg5)
    {
        void* pLocal11;
        *pArg5 = *(Object_14296F080_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal11), fLocal6, tLocal5.f04 + fLocal3);
    }
    if (fLocal6 > 0.0f || tLocal5.f04 == 0.0f)
        tLocal5.f04 += fLocal3;
    if (pArg4)
        *pArg4 = pLocal7;
    *pArg1 = *(long long*)&tLocal5;
    return pArg1;
}
