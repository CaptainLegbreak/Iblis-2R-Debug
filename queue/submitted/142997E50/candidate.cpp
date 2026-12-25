// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    ImGuiWindow* CurrentWindow;             // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_0000000142994CB0(int);   // 0x0000000142994CB0
bool sub_0000000142999BA0();   // 0x0000000142999BA0
bool sub_000000014299B220(int);   // 0x000000014299B220
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
void sub_00000001429A5B50(int, int);   // 0x00000001429A5B50
bool sub_00000001429A61D0(int, int);   // 0x00000001429A61D0

// 0x0000000142997E50
bool sub_0000000142997E50(void* pArg1, int nArg2)
{
    ImGuiWindow* pLocal1 = GImGui_00000001434F0E50->CurrentWindow;
    if (!pArg1)
        pArg1 = (void*)"window_context";
    unsigned int nLocal2 = sub_00000001429A1930(pLocal1, (char const*)pArg1, nullptr);
    int nLocal3 = nArg2 & 0x1F;
    if (sub_000000014299B220(nLocal3) && sub_0000000142994CB0(8) && (!(nArg2 & 0x40) || !sub_0000000142999BA0()))
        sub_00000001429A5B50(nLocal2, nArg2);
    return sub_00000001429A61D0(nLocal2, 321);
}
