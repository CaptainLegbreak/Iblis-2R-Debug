// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x94];
    float f94;                              // 0x94
    float f98;                              // 0x98
    char _unk0x9C[0x40C];
    float af4A8[1];                         // 0x4A8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_000000014299AFD0(int, float, float);   // 0x000000014299AFD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014299AE40
bool sub_000000014299AE40(int nArg1, unsigned char nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (nArg1 < 0)
        return false;
    (void)(nArg1 >= 0 && nArg1 < 512 || (_wassert((wchar_t const*)L"user_key_index >= 0 && user_key_index < ((int)(sizeof(g.IO.KeysDown) / sizeof(*(g.IO.KeysDown))))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1114), 0));
    float fLocal2 = pLocal1->af4A8[nArg1];
    if (fLocal2 == 0.0f)
        return true;
    if (nArg2 && fLocal2 > pLocal1->f94)
        return sub_000000014299AFD0(nArg1, pLocal1->f94, pLocal1->f98) > 0;
    return false;
}
