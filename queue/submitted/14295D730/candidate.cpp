// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14295D730;
struct Object_14295D730_1;
struct Object_14295D730_1
{
    char _unk0x00[0x64];
    short n64;                              // 0x64
};
struct Object_14295D730
{
    char _unk0x00[0x83];
    unsigned char n83;                      // 0x83
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_14295D730* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x5B8];
    Object_14295D730_1* p2040;              // 0x2040
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_0000000142960BE0(void*, void*, void*, int);   // 0x0000000142960BE0
void* sub_000000014298B800(void*, int);   // 0x000000014298B800
void sub_00000001429A4840(int);   // 0x00000001429A4840
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014295D730
unsigned char sub_000000014295D730(void* pArg1, void* pArg2, int nArg3)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_14295D730* pLocal2 = pLocal1->CurrentWindow;
    if (pLocal2->n83)
        return 0;
    Object_14295D730_1* pLocal3 = pLocal1->p2040;
    if (!pLocal3)
    {
        (void)(pLocal3 && "BeginTabItem() Needs to be called between BeginTabBar() and EndTabBar()!" || (_wassert((wchar_t const*)L"(tab_bar) && \"BeginTabItem() Needs to be called between BeginTabBar() and EndTabBar()!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1B92), 0));
        return 0;
    }
    bool bLocal4 = sub_0000000142960BE0(pLocal3, pArg1, pArg2, nArg3);
    if (bLocal4 && !(nArg3 & 8))
    {
        Object_14295D730_1* pLocal5 = pLocal3;
        int* pLocal6 = (int*)sub_000000014298B800(pLocal5, pLocal3->n64);
        sub_00000001429A4840(*pLocal6);
    }
    return bLocal4;
}
