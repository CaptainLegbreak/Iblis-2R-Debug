// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429976F0;
struct Object_1429976F0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

void* sub_000000014298C340();   // 0x000000014298C340
int sub_0000000142994530();   // 0x0000000142994530
// iblis: differs the result is used here
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429976F0
int sub_00000001429976F0()
{
    ((Object_1429976F0*)sub_000000014298C340())->n0C & 0x2000000 || (_wassert(L"GetCurrentWindowRead()->Flags & ImGuiWindowFlags_Tooltip", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1D47), 0);
    return sub_0000000142994530();
}
