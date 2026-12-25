// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1C69];
    unsigned char n1C69;                    // 0x1C69
    char _unk0x1C6A[0x26];
    int n1C90;                              // 0x1C90
    char _unk0x1C94[0x5C];
    int n1CF0;                              // 0x1CF0
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429A72D0
bool sub_00000001429A72D0()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    return pLocal1->n1C69 && pLocal1->n1C90 == 0 && pLocal1->n1CF0 == 0;
}
