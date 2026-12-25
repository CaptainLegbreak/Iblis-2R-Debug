// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_142961830;
struct Object_142961830
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    void* _unk0x08[1];
};
struct Object_1403D4670
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct ImGuiContext
{
    char _unk0x00[0x15A0];
    float f15A0;                            // 0x15A0
    float f15A4;                            // 0x15A4
    char _unk0x15A8[0x10];
    float f15B8;                            // 0x15B8
    char _unk0x15BC[0x36C];
    float f1928;                            // 0x1928
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014295EC60(float, float);   // 0x000000014295EC60
float sub_0000000142974510();   // 0x0000000142974510
void* sub_000000014299A6C0(void*, void*, void*, unsigned char, float);   // 0x000000014299A6C0

// 0x0000000142961830
void* sub_0000000142961830(Object_1403D4670* pArg1, void* pArg2, unsigned char nArg3)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142961830 tLocal2;
    sub_000000014299A6C0(&tLocal2, pArg2, nullptr, 1, -1.0f);
    Object_1403D4670 tLocal3;
    sub_00000001403D4670(&tLocal3, tLocal2.f00 + pLocal1->f15A0, tLocal2.f04 + pLocal1->f15A4 * 2.0f);
    if (nArg3)
        tLocal3.f00 += pLocal1->f15A0 + (pLocal1->f15B8 + pLocal1->f1928);
    else
        tLocal3.f00 += pLocal1->f15A0 + 1.0f;
    sub_00000001403D4670(pArg1, sub_000000014295EC60(tLocal3.f00, sub_0000000142974510()), tLocal3.f04);
    return pArg1;
}
