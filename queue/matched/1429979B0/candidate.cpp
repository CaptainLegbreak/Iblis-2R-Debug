// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429979B0;
struct Object_1429979B0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct ImGuiContext
{
    char _unk0x00[0x1A16];
    unsigned char n1A16;                    // 0x1A16
    char _unk0x1A17[0x69];
    Object_1429979B0* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x160];
    int n1BE8;                              // 0x1BE8
    char _unk0x1BEC[0xC];
    Object_1429979B0* p1BF8;                // 0x1BF8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_0000000142994530();   // 0x0000000142994530
void sub_00000001429A7430(void*, int);   // 0x00000001429A7430
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429979B0
void sub_00000001429979B0()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429979B0* pLocal2 = pLocal1->CurrentWindow;
    (void)(pLocal2->n0C & 0x4000000 || (_wassert((wchar_t const*)L"window->Flags & ImGuiWindowFlags_Popup", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1E70), 0));
    (void)(pLocal1->n1BE8 > 0 || (_wassert((wchar_t const*)L"g.BeginPopupStack.Size > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1E71), 0));
    if (pLocal1->p1BF8 == pLocal2)
        sub_00000001429A7430(pLocal2, 2);
    (void)(!pLocal1->n1A16 || (_wassert((wchar_t const*)L"g.WithinEndChild == false", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1E78), 0));
    if (pLocal2->n0C & 0x1000000)
        pLocal1->n1A16 = 1;
    sub_0000000142994530();
    pLocal1->n1A16 = 0;
}
