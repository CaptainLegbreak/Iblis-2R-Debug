// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A5290;
struct Object_1429A5290
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x40];
    float f54;                              // 0x54
    char _unk0x58[0x1F8];
    float f250;                             // 0x250
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429A5290* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0

// 0x00000001429A5290
float sub_00000001429A5290(float* pArg1, float fArg2)
{
    if (0.0f > fArg2)
        return 0.0f;
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A5290* pLocal2 = pLocal1->CurrentWindow;
    if (fArg2 == 0.0f)
        fArg2 = pLocal2->f250;
    else if (fArg2 > 0.0f)
        fArg2 += pLocal2->f10 - pLocal2->f54;
    return sub_00000001429A04D0(fArg2 - *pArg1, 1.0f);
}
