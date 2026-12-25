// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142994530;
struct Object_142994530
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x190];
    void* p1A0;                             // 0x1A0
};
struct ImGuiContext
{
    char _unk0x00[0x1A15];
    unsigned char n1A15;                    // 0x1A15
    unsigned char n1A16;                    // 0x1A16
    char _unk0x1A17[0x41];
    int n1A58;                              // 0x1A58
    char _unk0x1A5C[0x24];
    Object_142994530* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x160];
    unsigned char n1BE8;                    // 0x1BE8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014295FCA0();   // 0x000000014295FCA0
float sub_00000001429981E0();   // 0x00000001429981E0
void sub_00000001429993C0();   // 0x00000001429993C0
void sub_00000001429A9A70(void*);   // 0x00000001429A9A70
int sub_00000001429AF530(void*, unsigned char);   // 0x00000001429AF530
void* sub_00000001429C62E0(void*);   // 0x00000001429C62E0
bool sub_00000001429C6E70(void*);   // 0x00000001429C6E70
void sub_00000001429C76D0(void*);   // 0x00000001429C76D0
void sub_00000001429C77F0(void*);   // 0x00000001429C77F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142994530
void sub_0000000142994530()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142994530* pLocal2 = pLocal1->CurrentWindow;
    if (pLocal1->n1A58 <= 1 && pLocal1->n1A15)
    {
        (void)(pLocal1->n1A58 > 1 && "Calling End() too many times!" || (_wassert((wchar_t const*)L"(g.CurrentWindowStack.Size > 1) && \"Calling End() too many times!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x177A), 0));
        return;
    }
    (void)(pLocal1->n1A58 > 0 || (_wassert((wchar_t const*)L"g.CurrentWindowStack.Size > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x177D), 0));
    (void)(!(pLocal2->n0C & 0x1000000) || pLocal1->n1A16 && "Must call EndChild() and not End()!" || (_wassert((wchar_t const*)L"(g.WithinEndChild) && \"Must call EndChild() and not End()!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1781), 0));
    if (pLocal2->p1A0)
        sub_000000014295FCA0();
    sub_00000001429993C0();
    if (!(pLocal2->n0C & 0x1000000))
        sub_00000001429981E0();
    sub_00000001429C76D0(&pLocal1->n1A58);
    if (pLocal2->n0C & 0x4000000)
        sub_00000001429C77F0(&pLocal1->n1BE8);
    sub_00000001429AF530(pLocal2, 0);
    sub_00000001429A9A70(sub_00000001429C6E70(&pLocal1->n1A58) ? nullptr : *(void**)sub_00000001429C62E0(&pLocal1->n1A58));
}
