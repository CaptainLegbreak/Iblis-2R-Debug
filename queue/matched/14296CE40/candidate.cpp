// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14296CE40;
struct Object_14296CE40_1;
struct Object_14296CE40_2;
struct Object_14296CE40_2
{
    void* _unk0x00[2];
};
struct Object_14296CE40_1
{
    char _unk0x00[0x8];
};
struct Object_14296CE40
{
    char _unk0x00[0xD0];
    Object_14296CE40_1 tD0;                 // 0xD0
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_14296CE40* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x40];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x14D4];
    int n2FA0;                              // 0x2FA0
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_0000000142968B80(void*, void*, void*, int, void*, int, void*, void*);   // 0x0000000142968B80
void* sub_000000014298C530(void*, void*);   // 0x000000014298C530
void sub_00000001429A4650();   // 0x00000001429A4650
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014296CE40
bool sub_000000014296CE40(Object_14296CE40_1* pArg1, int nArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    unsigned char nLocal2 = pLocal1->n2FA0 != nArg2 ? true : false;
    if (nLocal2)
        sub_00000001429A4650();
    pLocal1->CurrentWindow->tD0 = *pArg1;
    Object_14296CE40_2 tLocal3;
    bool bLocal4 = sub_0000000142968B80(pArg3, nullptr, pArg4, nArg5, sub_000000014298C530(pArg1, &tLocal3), nArg6, nullptr, nullptr);
    if (nLocal2)
    {
        (void)(pLocal1->ActiveId == nArg2 || (_wassert((wchar_t const*)L"g.ActiveId == id", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0xB77), 0));
        pLocal1->n2FA0 = pLocal1->ActiveId;
    }
    return bLocal4;
}
