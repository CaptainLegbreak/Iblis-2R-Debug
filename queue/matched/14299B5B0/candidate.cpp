// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14299B5B0;
struct Object_14299B5B0
{
    char _unk0x00[0x138];
    unsigned char a138[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_00000001429A7CE0(int, float);   // 0x00000001429A7CE0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014299B5B0
bool sub_000000014299B5B0(int nArg1, float fArg2)
{
    Object_14299B5B0* pLocal1 = (Object_14299B5B0*)GImGui_00000001434F0E50;
    nArg1 >= 0 && nArg1 < 5 || (_wassert(L"button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1159), 0);
    if (!pLocal1->a138[nArg1])
    {
        return false;
    }
    return sub_00000001429A7CE0(nArg1, fArg2);
}
