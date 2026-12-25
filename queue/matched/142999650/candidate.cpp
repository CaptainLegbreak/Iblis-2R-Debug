// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142999650;
struct Object_142999650
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
    char _unk0x50[0x30];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x93];
    int n114;                               // 0x114
    int n118;                               // 0x118
    char _unk0x11C[0x9C];
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0x1E4];
    void* p3A0;                             // 0x3A0
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142999650* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x8];
    void* p1A90;                            // 0x1A90
    char _unk0x1A98[0x30];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x9];
    unsigned char n1AD5;                    // 0x1AD5
    char _unk0x1AD6[0x178];
    unsigned char n1C4E;                    // 0x1C4E
    unsigned char n1C4F;                    // 0x1C4F
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_0000000142999850();   // 0x0000000142999850
bool sub_00000001429B3AD0(void*, int);   // 0x00000001429B3AD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142999650
bool sub_0000000142999650(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142999650* pLocal2 = pLocal1->CurrentWindow;
    if (pLocal1->n1C4F && !pLocal1->n1C4E)
        return sub_0000000142999850();
    if (!(pLocal2->n118 & 1))
        return false;
    (void)(!(nArg1 & 3) || (_wassert((wchar_t const*)L"(flags & (ImGuiHoveredFlags_RootWindow | ImGuiHoveredFlags_ChildWindows)) == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0xBC9), 0));
    if (pLocal1->p1A90 != pLocal2->p3A0 && !(nArg1 & 0x40))
        return false;
    if (!(nArg1 & 0x20) && pLocal1->ActiveId != 0 && pLocal1->ActiveId != pLocal2->n114 && !pLocal1->n1AD5 && pLocal1->ActiveId != pLocal2->n4C)
        return false;
    if (!sub_00000001429B3AD0(pLocal2, nArg1))
        return false;
    if (pLocal2->n1B8 & 4 && !(nArg1 & 0x80))
        return false;
    if (pLocal2->n114 == pLocal2->n4C && pLocal2->n80)
        return false;
    return true;
}
