// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x3C8];
    int n3C8;                               // 0x3C8
    char _unk0x3CC[0x168C];
    int n1A58;                              // 0x1A58
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_0000000142994530();   // 0x0000000142994530
// iblis: differs its result is used here
int sub_00000001429A7D90();   // 0x00000001429A7D90
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429AF430
void sub_00000001429AF430()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    int nLocal2 = sub_00000001429A7D90();
    (void)(pLocal1->n3C8 == nLocal2 && "Mismatching io.KeyCtrl/io.KeyShift/io.KeyAlt/io.KeySuper vs io.KeyMods" || (_wassert((wchar_t const*)L"g.IO.KeyMods == expected_key_mod_flags && \"Mismatching io.KeyCtrl/io.KeyShift/io.KeyAlt/io.KeySuper vs io.KeyMods\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A6D), 0));
    if (pLocal1->n1A58 != 1)
    {
        if (pLocal1->n1A58 > 1)
        {
            (void)(pLocal1->n1A58 == 1 && "Mismatched Begin/BeginChild vs End/EndChild calls: did you forget to call End/EndChild?" || (_wassert((wchar_t const*)L"(g.CurrentWindowStack.Size == 1) && \"Mismatched Begin/BeginChild vs End/EndChild calls: did you forget to call End/EndChild?\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A76), 0));
            while (pLocal1->n1A58 > 1)
            {
                sub_0000000142994530();
            }
            return;
        }
        (void)(pLocal1->n1A58 == 1 && "Mismatched Begin/BeginChild vs End/EndChild calls: did you call End/EndChild too much?" || (_wassert((wchar_t const*)L"(g.CurrentWindowStack.Size == 1) && \"Mismatched Begin/BeginChild vs End/EndChild calls: did you call End/EndChild too much?\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A7C), 0));
    }
}
