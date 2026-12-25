// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A7CE0;
struct Object_1429A7CE0
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
    char _unk0x3C[0x458];
    float a494[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A7CE0
bool sub_00000001429A7CE0(int nArg1, float fArg2)
{
    Object_1429A7CE0* pLocal1 = (Object_1429A7CE0*)GImGui_00000001434F0E50;
    nArg1 >= 0 && nArg1 < 5 || (_wassert(L"button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1150), 0);
    if (0.0f > fArg2)
    {
        fArg2 = pLocal1->f38;
    }
    return pLocal1->a494[nArg1] >= fArg2 * fArg2;
}
