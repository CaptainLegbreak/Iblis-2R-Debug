// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142959A60;
struct Object_142959A60
{
    char _unk0x00[0xC0];
    int nC0;                                // 0xC0
    char _unk0xC4[0xBC];
    int n180;                               // 0x180
    int n184;                               // 0x184
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142959A60* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x170];
    Object_142959A60* p1BF8;                // 0x1BF8
    char _unk0x1C00[0x44];
    int n1C44;                              // 0x1C44
    char _unk0x1C48[0x4];
    unsigned char n1C4C;                    // 0x1C4C
    char _unk0x1C4D[0x2B];
    int n1C78;                              // 0x1C78
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298D560(void*);   // 0x000000014298D560
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_00000001429975D0();   // 0x00000001429975D0
bool sub_00000001429A72D0();   // 0x00000001429A72D0
int sub_00000001429A7330();   // 0x00000001429A7330
void sub_00000001429A7AC0(int, int, int);   // 0x00000001429A7AC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142959A60
void sub_0000000142959A60()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142959A60* pLocal2 = pLocal1->CurrentWindow;
    sub_00000001429969A0(0.0f);
    --pLocal2->n180;
    int nLocal3 = 1 << pLocal2->n180;
    if (pLocal1->n1C78 == 0 && pLocal1->p1BF8 == pLocal2 && sub_00000001429A72D0() && pLocal1->n1C4C && pLocal2->n184 & nLocal3)
    {
        int nLocal4 = pLocal1->n1C44;
        int nLocal5 = *(int*)sub_000000014298D560(&pLocal2->nC0);
        sub_00000001429A7AC0(nLocal5, nLocal4, 0);
        sub_00000001429A7330();
    }
    pLocal2->n184 &= nLocal3 - 1;
    (void)(pLocal2->nC0 > 1 || (_wassert((wchar_t const*)L"window->IDStack.Size > 1", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x15D6), 0));
    sub_00000001429975D0();
}
