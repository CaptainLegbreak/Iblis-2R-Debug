// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1A80];
    void* CurrentWindow;                    // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429A2340(void*);   // 0x00000001429A2340

// 0x00000001429953F0
void sub_00000001429953F0()
{
    sub_00000001429A2340(GImGui_00000001434F0E50->CurrentWindow);
}
