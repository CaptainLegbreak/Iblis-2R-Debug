
struct ImGuiContext;
struct Object_14299B780;
struct Object_14299B780_1;
struct Object_14299B780
{
    char _unk0x00[0x130];
    void* p130;                         // 0x130
    char _unk0x138[0x29C];
    float a3D4[5][2];
};
struct Object_14299B780_1
{
    float x, y;
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014299B780
void sub_000000014299B780(int nArg1)
{
    Object_14299B780* pLocal1 = (Object_14299B780*)GImGui_00000001434F0E50;
    nArg1 >= 0 && nArg1 < 5 || (_wassert(L"button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1195), 0);
    *(Object_14299B780_1*)&pLocal1->a3D4[nArg1] = *(Object_14299B780_1*)&pLocal1->p130;
}
