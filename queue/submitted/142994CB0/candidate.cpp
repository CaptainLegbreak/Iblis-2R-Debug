// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142994CB0;
struct Object_142994CB0
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
    char _unk0x50[0x350];
    Object_142994CB0* p3A0;                 // 0x3A0
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142994CB0* CurrentWindow;        // 0x1A80
    Object_142994CB0* p1A88;                // 0x1A88
    Object_142994CB0* p1A90;                // 0x1A90
    char _unk0x1A98[0x30];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x9];
    unsigned char n1AD5;                    // 0x1AD5
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_00000001429A1EC0(void*, void*);   // 0x00000001429A1EC0
bool sub_00000001429B3AD0(void*, int);   // 0x00000001429B3AD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142994CB0
bool sub_0000000142994CB0(int nArg1)
{
    (void)(!(nArg1 & 0x40) || (_wassert((wchar_t const*)L"(flags & ImGuiHoveredFlags_AllowWhenOverlapped) == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1865), 0));
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (nArg1 & 4)
    {
        if (!pLocal1->p1A88)
            return false;
    }
    else
    {
        switch (nArg1 & 3)
        {
        case 3:
            if (pLocal1->p1A90 != pLocal1->CurrentWindow->p3A0)
                return false;
            break;
        case 2:
            if (pLocal1->p1A88 != pLocal1->CurrentWindow->p3A0)
                return false;
            break;
        case 1:
            if (!pLocal1->p1A88 || !sub_00000001429A1EC0(pLocal1->p1A88, pLocal1->CurrentWindow))
                return false;
            break;
        default:
            if (pLocal1->p1A88 != pLocal1->CurrentWindow)
                return false;
        }
    }
    if (!sub_00000001429B3AD0(pLocal1->p1A88, nArg1))
        return false;
    if (!(nArg1 & 0x20) && pLocal1->ActiveId != 0 && !pLocal1->n1AD5 && pLocal1->ActiveId != pLocal1->p1A88->n4C)
        return false;
    return true;
}
