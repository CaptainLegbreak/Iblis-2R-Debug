// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x34C];
    float af34C[1];                         // 0x34C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014298C7B0
bool sub_000000014298C7B0(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    return pLocal1->af34C[nArg1] > 0.0f;
}
