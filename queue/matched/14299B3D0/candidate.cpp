// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14299B3D0;
struct Object_14299B3D0_1;
struct Object_14299B3D0_2;
struct Object_14299B3D0
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
};
struct Object_14299B3D0_1
{
    double f00;                         // 0x00
};
struct Object_14299B3D0_2
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014299B3D0
bool sub_000000014299B3D0(void* pArg1)
{
    GImGui_00000001434F0E50 || (_wassert(L"GImGui != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1173), 0);
    float fLocal1 = -256000.0f;
    Object_14299B3D0_2* pLocal2 = (Object_14299B3D0_2*)(pArg1 ? (void*)pArg1 : (void*)(&((Object_14299B3D0*)GImGui_00000001434F0E50)->n130));
    Object_14299B3D0_1 tLocal3;
    *(void**)&tLocal3.f00 = pLocal2->p00;
    return *(float*)&*(int*)((char*)&tLocal3 + 0) >= -256000.0f && *(float*)&*(int*)((char*)&tLocal3 + 4) >= -256000.0f;
}
