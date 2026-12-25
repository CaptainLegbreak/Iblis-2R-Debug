// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x28];
    char* p28;                              // 0x28
    char _unk0x30[0x3018];
    unsigned char n3048;                    // 0x3048
    char _unk0x3049[0x7];
    void* p3050;                            // 0x3050
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014299FC30(void*, void*);   // 0x000000014299FC30
void sub_00000001429A56C0(int, int);   // 0x00000001429A56C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429980D0
void sub_00000001429980D0(int nArg1, char* pArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->n3048)
        return;
    if (!pArg2)
        pArg2 = pLocal1->p28;
    if (!pArg2 || !pArg2[0])
        return;
    void* pLocal2 = sub_000000014299FC30(pArg2, (void*)"ab");
    if (!pLocal2)
    {
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x2541), 0));
        return;
    }
    sub_00000001429A56C0(2, nArg1);
    pLocal1->p3050 = pLocal2;
}
