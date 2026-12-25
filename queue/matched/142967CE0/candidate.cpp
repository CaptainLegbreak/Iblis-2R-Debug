// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142967CE0;
struct Object_142967CE0
{
    void* _unk0x00[3];
};

extern char g_00000001478A5BC0[];   // 0x00000001478A5BC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142967CE0
void* sub_0000000142967CE0(int nArg1)
{
    nArg1 >= 0 && nArg1 < 10 || (_wassert(L"data_type >= 0 && data_type < ImGuiDataType_COUNT", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x6C3), 0);
    return (Object_142967CE0*)g_00000001478A5BC0 + nArg1;
}
