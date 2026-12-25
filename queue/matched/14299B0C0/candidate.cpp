// The code of 0x000000014299B280 with other addresses and constants; the names are placeholders.
struct ImGuiContext;
struct Object_14299B0C0;
struct Object_14299B0C0
{
    char _unk0x00[0x138];
    unsigned char a138[0x1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014299B0C0
unsigned char sub_000000014299B0C0(int nArg1)
{
    Object_14299B0C0* pLocal1 = (Object_14299B0C0*)GImGui_00000001434F0E50;
    nArg1 >= 0 && nArg1 < 5 || (_wassert(L"button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1128), 0);
    return (unsigned char)pLocal1->a138[nArg1];
}
