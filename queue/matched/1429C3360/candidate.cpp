// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429C3360;
struct Object_1429C3360
{
    char _unk0x00[0x1AE8];
    void* p1AE8;                        // 0x1AE8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429C3360
bool sub_00000001429C3360(int nArg1)
{
    Object_1429C3360* pLocal1 = (Object_1429C3360*)GImGui_00000001434F0E50;
    nArg1 < 64 || (_wassert(L"key < 64", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_internal.h", 0x75F), 0);
    return ((long long)pLocal1->p1AE8 & (long long)((void*)1) << nArg1) != 0;
}
