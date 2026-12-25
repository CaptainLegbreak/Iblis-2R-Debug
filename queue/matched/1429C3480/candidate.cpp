// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x1AE0];
    int n1AE0;                              // 0x1AE0
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429C3480
bool sub_00000001429C3480(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    return (pLocal1->n1AE0 & 1 << nArg1) != 0;
}
