// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429538D0;
struct Object_1429538D0
{
    void* _unk0x00[2];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_0000000142968B80(void*, void*, void*, int, void*, int, void*, void*);   // 0x0000000142968B80
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429538D0
bool sub_00000001429538D0(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    !(nArg4 & 0x100000) || (_wassert(L"!(flags & ImGuiInputTextFlags_Multiline)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0xC78), 0);
    Object_1429538D0 tLocal1;
    return sub_0000000142968B80(pArg1, 0, pArg2, *(int*)&pArg3, sub_00000001403D4670((Object_1403D4670*)(&tLocal1), 0.0f, 0.0f), nArg4, pArg5, pArg6);
}
