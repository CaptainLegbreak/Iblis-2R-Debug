// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429995C0;
struct Object_1429995C0
{
    char _unk0x00[0x1B0];
    int n1B0;                               // 0x1B0
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429995C0* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x2D0];
    Object_1429995C0* p1D58;                // 0x1D58
    char _unk0x1D60[0x8];
    int n1D68;                              // 0x1D68
    int n1D6C;                              // 0x1D6C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001429995C0
void sub_00000001429995C0(int nArg1)
{
    (void)(nArg1 >= -1 || (_wassert((const wchar_t*)L"offset >= -1", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x19B9), 0));
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429995C0* pLocal2 = pLocal1->CurrentWindow;
    pLocal1->p1D58 = pLocal2;
    pLocal1->n1D68 = pLocal2->n1B0 + nArg1 + 1;
    pLocal1->n1D6C = 0x7FFFFFFF;
}
