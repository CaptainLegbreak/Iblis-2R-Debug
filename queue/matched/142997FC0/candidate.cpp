// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    ImGuiWindow* CurrentWindow;             // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
bool sub_00000001429A6040(int, int);   // 0x00000001429A6040
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142997FC0
bool sub_0000000142997FC0(void* pArg1, int nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    unsigned int nLocal2;
    if (nArg2 & 0x80)
        nLocal2 = 0;
    else
    {
        ImGuiWindow* pLocal3 = pLocal1->CurrentWindow;
        nLocal2 = sub_00000001429A1930(pLocal3, (char const*)pArg1, nullptr);
    }
    unsigned int nLocal4 = nLocal2;
    (void)(!(nArg2 & 0x100) || nLocal4 == 0 || 0 || (_wassert((wchar_t const*)L"0 && \"Cannot use IsPopupOpen() with a string id and ImGuiPopupFlags_AnyPopupLevel.\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1D83), 0));
    return sub_00000001429A6040(nLocal4, nArg2);
}
