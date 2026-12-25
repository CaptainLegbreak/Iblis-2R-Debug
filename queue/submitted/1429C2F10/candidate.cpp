// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x307C];
    unsigned char n307C;                    // 0x307C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429C2F10
void sub_00000001429C2F10()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->n307C = 1;
}
