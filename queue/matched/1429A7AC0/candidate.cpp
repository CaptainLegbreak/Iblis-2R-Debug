// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A7AC0;
struct Object_1429A7AC0
{
    char _unk0x00[0x3C0];
    int an3C0[1];                           // 0x3C0
};
struct ImGuiContext
{
    char _unk0x00[0x1BF8];
    Object_1429A7AC0* p1BF8;                // 0x1BF8
    int n1C00;                              // 0x1C00
    int n1C04;                              // 0x1C04
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A7AC0
void sub_00000001429A7AC0(int nArg1, int nArg2, int nArg3)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    (void)(pLocal1->p1BF8 || (_wassert((wchar_t const*)L"g.NavWindow", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1F2D), 0));
    (void)(nArg2 == 0 || nArg2 == 1 || (_wassert((wchar_t const*)L"nav_layer == 0 || nav_layer == 1", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1F2E), 0));
    pLocal1->n1C00 = nArg1;
    pLocal1->n1C04 = nArg3;
    pLocal1->p1BF8->an3C0[nArg2] = nArg1;
}
