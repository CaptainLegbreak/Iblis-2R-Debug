// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1C69];
    unsigned char n1C69;                    // 0x1C69
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_00000001429ADD10();   // 0x00000001429ADD10

// 0x00000001429A7330
int sub_00000001429A7330()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->n1C69 = 0;
    return sub_00000001429ADD10();
}
