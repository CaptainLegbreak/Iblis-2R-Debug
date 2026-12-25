// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142994AF0;
struct Object_142994AF0
{
    char _unk0x00[0x3A0];
    Object_142994AF0* p3A0;                 // 0x3A0
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142994AF0* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x170];
    Object_142994AF0* p1BF8;                // 0x1BF8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_00000001429A1EC0(void*, void*);   // 0x00000001429A1EC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142994AF0
bool sub_0000000142994AF0(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (nArg1 & 4)
        return pLocal1->p1BF8 != nullptr;
    (void)(pLocal1->CurrentWindow || (_wassert((wchar_t const*)L"g.CurrentWindow", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1893), 0));
    switch (nArg1 & 3)
    {
    case 3:
        return pLocal1->p1BF8 && pLocal1->p1BF8->p3A0 == pLocal1->CurrentWindow->p3A0;
    case 2:
        return pLocal1->p1BF8 == pLocal1->CurrentWindow->p3A0;
    case 1:
        return pLocal1->p1BF8 && sub_00000001429A1EC0(pLocal1->p1BF8, pLocal1->CurrentWindow);
    }
    return pLocal1->p1BF8 == pLocal1->CurrentWindow;
}
