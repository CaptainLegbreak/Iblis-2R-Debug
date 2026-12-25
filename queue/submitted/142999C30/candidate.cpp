// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1C00];
    int n1C00;                              // 0x1C00
    char _unk0x1C04[0x4A];
    unsigned char n1C4E;                    // 0x1C4E
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142999C30
bool sub_0000000142999C30()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    return pLocal1->n1C00 != 0 && !pLocal1->n1C4E;
}
