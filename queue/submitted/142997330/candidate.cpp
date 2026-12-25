// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x15B4];
    float f15B4;                            // 0x15B4
    char _unk0x15B8[0x370];
    float f1928;                            // 0x1928
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142997330
float sub_0000000142997330()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    return pLocal1->f1928 + pLocal1->f15B4;
}
