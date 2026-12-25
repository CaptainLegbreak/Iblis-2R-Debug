// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1B90];
    int n1B90;                              // 0x1B90
    float f1B94;                            // 0x1B94
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429964D0
void sub_00000001429964D0(float fArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->n1B90 |= 1;
    pLocal1->f1B94 = fArg1;
}
