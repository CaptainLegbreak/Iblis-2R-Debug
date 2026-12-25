// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1A80];
    void* CurrentWindow;                    // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429A21B0(void*, void*, int);   // 0x00000001429A21B0

// 0x0000000142995370
void sub_0000000142995370(void* pArg1, int nArg2)
{
    sub_00000001429A21B0(GImGui_00000001434F0E50->CurrentWindow, pArg1, nArg2);
}
