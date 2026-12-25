// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1A80];
    void* CurrentWindow;                    // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_00000001429A19C0(void*, void*);   // 0x00000001429A19C0

// 0x0000000142997690
int sub_0000000142997690(void* pArg1)
{
    void* pLocal1 = GImGui_00000001434F0E50->CurrentWindow;
    return sub_00000001429A19C0(pLocal1, pArg1);
}
