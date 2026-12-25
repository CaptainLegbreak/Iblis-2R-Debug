// The code of 0x000000014299B280 with other addresses and constants; the names are placeholders.
struct ImGuiContext;
struct Object_14299B220;
struct Object_14299B220
{
    char _unk0x00[0x432];
    unsigned char a432[0x1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014299B220
unsigned char sub_000000014299B220(int nArg1)
{
    Object_14299B220* pLocal1 = (Object_14299B220*)GImGui_00000001434F0E50;
    nArg1 >= 0 && nArg1 < 5 || (_wassert(L"button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1141), 0);
    return (unsigned char)pLocal1->a432[nArg1];
}
