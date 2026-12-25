// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14294E030;
struct Object_14294E030
{
    char _unk0x00[0x83];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x70];
    float fF4;                              // 0xF4
    char _unk0xF8[0xB0];
    int n1A8;                               // 0x1A8
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};
struct ImGuiContext
{
    char _unk0x00[0x1928];
    float f1928;                            // 0x1928
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014298C300();   // 0x000000014298C300
void sub_00000001429A4890(void*, float);   // 0x00000001429A4890

// 0x000000014294E030
void sub_000000014294E030()
{
    Object_14294E030* pLocal1 = (Object_14294E030*)sub_000000014298C300();
    if (pLocal1->n83)
        return;
    ImGuiContext* pLocal2 = GImGui_00000001434F0E50;
    int nLocal3 = pLocal1->n1A8;
    pLocal1->n1A8 = 1;
    if (pLocal1->fF4 > 0.0f)
    {
        void* pLocal4;
        sub_00000001429A4890(sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f), -1.0f);
    }
    else
    {
        Object_1403D4670 tLocal5;
        sub_00000001429A4890(sub_00000001403D4670(&tLocal5, 0.0f, pLocal2->f1928), -1.0f);
    }
    pLocal1->n1A8 = nLocal3;
}
