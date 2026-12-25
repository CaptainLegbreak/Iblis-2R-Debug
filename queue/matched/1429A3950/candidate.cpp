// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1C];
    float f1C;                              // 0x1C
    char _unk0x20[0x2FF4];
    float f3014;                            // 0x3014
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429A3950
void sub_00000001429A3950()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (0.0f >= pLocal1->f3014)
        pLocal1->f3014 = pLocal1->f1C;
}
