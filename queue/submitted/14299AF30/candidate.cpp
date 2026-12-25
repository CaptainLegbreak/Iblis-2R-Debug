// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x14C];
    unsigned char an14C[1];                 // 0x14C
    char _unk0x14D[0xB5B];
    float afCA8[1];                         // 0xCA8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014299AF30
bool sub_000000014299AF30(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (nArg1 < 0)
        return false;
    (void)(nArg1 >= 0 && nArg1 < 512 || (_wassert((wchar_t const*)L"user_key_index >= 0 && user_key_index < ((int)(sizeof(g.IO.KeysDown) / sizeof(*(g.IO.KeysDown))))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1121), 0));
    return pLocal1->afCA8[nArg1] >= 0.0f && !pLocal1->an14C[nArg1];
}
