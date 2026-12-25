// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429AF530;
struct Object_1429AF530
{
    char _unk0x00[0xC0];
    int nC0;                                // 0xC0
    char _unk0xC4[0x134];
    int n1F8;                               // 0x1F8
    char _unk0x1FC[0xC];
    short an208[1];                         // 0x208
    char _unk0x20A[0xA];
    unsigned char n214;                     // 0x214
};
struct ImGuiContext
{
    char _unk0x00[0x1BA8];
    int n1BA8;                              // 0x1BA8
    char _unk0x1BAC[0xC];
    int n1BB8;                              // 0x1BB8
    char _unk0x1BBC[0xC];
    int n1BC8;                              // 0x1BC8
    char _unk0x1BCC[0x1C];
    int n1BE8;                              // 0x1BE8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429AF530
int sub_00000001429AF530(Object_1429AF530* pArg1, unsigned char nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    short* pLocal2 = &pArg1->an208[0];
    int nLocal3 = pArg1->nC0;
    if (nArg2)
        *pLocal2 = (short)nLocal3;
    else
        (void)(*pLocal2 == nLocal3 && "PushID/PopID or TreeNode/TreePop Mismatch!" || (_wassert((wchar_t const*)L"*p == n && \"PushID/PopID or TreeNode/TreePop Mismatch!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A8B), 0));
    ++pLocal2;
    int nLocal4 = pArg1->n1F8;
    if (nArg2)
        *pLocal2 = (short)nLocal4;
    else
        (void)(*pLocal2 == nLocal4 && "BeginGroup/EndGroup Mismatch!" || (_wassert((wchar_t const*)L"*p == n && \"BeginGroup/EndGroup Mismatch!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A8C), 0));
    ++pLocal2;
    int nLocal5 = pLocal1->n1BE8;
    if (nArg2)
        *pLocal2 = (short)nLocal5;
    else
        (void)(*pLocal2 == nLocal5 && "BeginMenu/EndMenu or BeginPopup/EndPopup Mismatch!" || (_wassert((wchar_t const*)L"*p == n && \"BeginMenu/EndMenu or BeginPopup/EndPopup Mismatch!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A90), 0));
    ++pLocal2;
    int nLocal6 = pLocal1->n1BA8;
    if (nArg2)
        *pLocal2 = (short)nLocal6;
    else
        (void)(*pLocal2 >= nLocal6 && "PushStyleColor/PopStyleColor Mismatch!" || (_wassert((wchar_t const*)L"*p >= n && \"PushStyleColor/PopStyleColor Mismatch!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A91), 0));
    ++pLocal2;
    int nLocal7 = pLocal1->n1BB8;
    if (nArg2)
        *pLocal2 = (short)nLocal7;
    else
        (void)(*pLocal2 >= nLocal7 && "PushStyleVar/PopStyleVar Mismatch!" || (_wassert((wchar_t const*)L"*p >= n && \"PushStyleVar/PopStyleVar Mismatch!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A92), 0));
    ++pLocal2;
    int nLocal8 = pLocal1->n1BC8;
    if (nArg2)
        *pLocal2 = (short)nLocal8;
    else
        (void)(*pLocal2 >= nLocal8 && "PushFont/PopFont Mismatch!" || (_wassert((wchar_t const*)L"*p >= n && \"PushFont/PopFont Mismatch!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A93), 0));
    ++pLocal2;
    if ((void*)pLocal2 != (void*)(&pArg1->n214))
    {
        _wassert((wchar_t const*)L"p == window->DC.StackSizesBackup + ((int)(sizeof(window->DC.StackSizesBackup) / sizeof(*(window->DC.StackSizesBackup))))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1A94);
        return 0;
    }
}
