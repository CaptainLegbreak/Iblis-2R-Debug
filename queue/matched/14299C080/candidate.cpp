// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014299C080
bool sub_000000014299C080(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    unsigned char nLocal1 = 0;
    if (strcmp((const char*)pArg1, "1.77"))
    {
        nLocal1 = 1;
        (void)(!strcmp((const char*)pArg1, "1.77") && "Mismatched version string!" || (_wassert((wchar_t const*)L"strcmp(version, \"1.77\") == 0 && \"Mismatched version string!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A37), 0));
    }
    if (pArg2 != (void*)0x1560)
    {
        nLocal1 = 1;
        (void)(pArg2 == (void*)0x1560 && "Mismatched struct layout!" || (_wassert((wchar_t const*)L"sz_io == sizeof(ImGuiIO) && \"Mismatched struct layout!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A38), 0));
    }
    if (pArg3 != (void*)952)
    {
        nLocal1 = 1;
        (void)(pArg3 == (void*)952 && "Mismatched struct layout!" || (_wassert((wchar_t const*)L"sz_style == sizeof(ImGuiStyle) && \"Mismatched struct layout!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A39), 0));
    }
    if (pArg4 != (void*)8)
    {
        nLocal1 = 1;
        (void)(pArg4 == (void*)8 && "Mismatched struct layout!" || (_wassert((wchar_t const*)L"sz_vec2 == sizeof(ImVec2) && \"Mismatched struct layout!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A3A), 0));
    }
    if (pArg5 != (void*)16)
    {
        nLocal1 = 1;
        (void)(pArg5 == (void*)16 && "Mismatched struct layout!" || (_wassert((wchar_t const*)L"sz_vec4 == sizeof(ImVec4) && \"Mismatched struct layout!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A3B), 0));
    }
    if (pArg6 != (void*)20)
    {
        nLocal1 = 1;
        (void)(pArg6 == (void*)20 && "Mismatched struct layout!" || (_wassert((wchar_t const*)L"sz_vert == sizeof(ImDrawVert) && \"Mismatched struct layout!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A3C), 0));
    }
    if (pArg7 != (void*)2)
    {
        nLocal1 = 1;
        (void)(pArg7 == (void*)2 && "Mismatched struct layout!" || (_wassert((wchar_t const*)L"sz_idx == sizeof(ImDrawIdx) && \"Mismatched struct layout!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A3D), 0));
    }
    return !nLocal1;
}
