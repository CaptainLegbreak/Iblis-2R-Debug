// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429B3A70;
struct Object_1429B3A70
{
    char _unk0x00[0xC];
};

extern Object_1429B3A70 g_00000001478B1F80[];   // 0x00000001478B1F80
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001429B3A70
void* sub_00000001429B3A70(int nArg1)
{
    (void)(nArg1 >= 0 && nArg1 < 23 || (_wassert((const wchar_t*)L"idx >= 0 && idx < ImGuiStyleVar_COUNT", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x93A), 0));
    return &g_00000001478B1F80[nArg1];
}
