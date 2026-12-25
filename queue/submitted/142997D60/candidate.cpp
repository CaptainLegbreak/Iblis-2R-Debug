// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    ImGuiWindow* CurrentWindow;             // 0x1A80
};
struct ImGuiWindow
{
    char _unk0x00[0x83];
    unsigned char SkipItems;                // 0x83
    char _unk0x84[0x90];
    unsigned int LastItemId;                // 0x114
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_0000000142999650(int);   // 0x0000000142999650
bool sub_000000014299B220(int);   // 0x000000014299B220
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
void sub_00000001429A5B50(int, int);   // 0x00000001429A5B50
bool sub_00000001429A61D0(int, int);   // 0x00000001429A61D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142997D60
unsigned char sub_0000000142997D60(void* pArg1, int nArg2)
{
    ImGuiWindow* pLocal1 = GImGui_00000001434F0E50->CurrentWindow;
    if (pLocal1->SkipItems)
        return 0;
    unsigned int nLocal2 = pArg1 ? sub_00000001429A1930(pLocal1, (char const*)pArg1, nullptr) : pLocal1->LastItemId;
    (void)(nLocal2 != 0 || (_wassert((wchar_t const*)L"id != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1E98), 0));
    int nLocal3 = nArg2 & 0x1F;
    if (sub_000000014299B220(nLocal3) && sub_0000000142999650(8))
        sub_00000001429A5B50(nLocal2, nArg2);
    return sub_00000001429A61D0(nLocal2, 321);
}
