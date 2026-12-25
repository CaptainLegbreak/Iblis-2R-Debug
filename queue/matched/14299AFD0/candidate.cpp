// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14299AFD0;
struct Object_14299AFD0
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
    char _unk0x1C[0x48C];
    float a4A8[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_00000001429A7970(float, float, float, float);   // 0x00000001429A7970
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014299AFD0
int sub_000000014299AFD0(int nArg1, float fArg2, float fArg3)
{
    Object_14299AFD0* pLocal1 = (Object_14299AFD0*)GImGui_00000001434F0E50;
    if (nArg1 < 0)
    {
        return 0;
    }
    nArg1 >= 0 && nArg1 < 512 || (_wassert(L"key_index >= 0 && key_index < ((int)(sizeof(g.IO.KeysDown) / sizeof(*(g.IO.KeysDown))))", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x110A), 0);
    float fLocal2 = pLocal1->a4A8[nArg1];
    return sub_00000001429A7970(fLocal2 - pLocal1->f18, fLocal2, fArg2, fArg3);
}
