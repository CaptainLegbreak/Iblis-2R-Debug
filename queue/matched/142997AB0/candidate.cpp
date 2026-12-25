// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiWindow;
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    ImGuiWindow* CurrentWindow;             // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
void sub_00000001429A5B50(int, int);   // 0x00000001429A5B50

// 0x0000000142997AB0
void sub_0000000142997AB0(void* pArg1, int nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    ImGuiWindow* pLocal2 = pLocal1->CurrentWindow;
    sub_00000001429A5B50(sub_00000001429A1930(pLocal2, (char const*)pArg1, nullptr), nArg2);
}
