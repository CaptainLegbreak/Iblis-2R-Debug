// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x3C];
    int an3C[1];                            // 0x3C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014299AD70
int sub_000000014299AD70(int nArg1)
{
    (void)(nArg1 >= 0 && nArg1 < 22 || (_wassert((const wchar_t*)L"imgui_key >= 0 && imgui_key < ImGuiKey_COUNT", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x10E3), 0));
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    return pLocal1->an3C[nArg1];
}
