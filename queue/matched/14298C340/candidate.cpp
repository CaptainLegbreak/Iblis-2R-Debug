// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1A80];
    void* CurrentWindow;                    // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014298C340
void* sub_000000014298C340()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    return pLocal1->CurrentWindow;
}
