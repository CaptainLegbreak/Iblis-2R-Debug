// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x2FA4];
    int n2FA4;                              // 0x2FA4
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_000000014295E1D0(int);   // 0x000000014295E1D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429593E0
void sub_00000001429593E0(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (!(nArg1 & 0x700000))
        nArg1 |= 0x100000;
    if (!(nArg1 & 0x1800000))
        nArg1 |= 0x800000;
    if (!(nArg1 & 0x6000000))
        nArg1 |= 0x2000000;
    if (!(nArg1 & 0x18000000))
        nArg1 |= 0x8000000;
    (void)(sub_000000014295E1D0(nArg1 & 0x700000) || (_wassert((wchar_t const*)L"ImIsPowerOfTwo(flags & ImGuiColorEditFlags__DisplayMask)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x13CF), 0));
    (void)(sub_000000014295E1D0(nArg1 & 0x1800000) || (_wassert((wchar_t const*)L"ImIsPowerOfTwo(flags & ImGuiColorEditFlags__DataTypeMask)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x13D0), 0));
    (void)(sub_000000014295E1D0(nArg1 & 0x6000000) || (_wassert((wchar_t const*)L"ImIsPowerOfTwo(flags & ImGuiColorEditFlags__PickerMask)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x13D1), 0));
    (void)(sub_000000014295E1D0(nArg1 & 0x18000000) || (_wassert((wchar_t const*)L"ImIsPowerOfTwo(flags & ImGuiColorEditFlags__InputMask)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x13D2), 0));
    pLocal1->n2FA4 = nArg1;
}
