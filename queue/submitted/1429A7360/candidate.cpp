// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A7360;
struct Object_1429A7360_1;
struct Object_1429A7360_1
{
    char _unk0x00[0x10];
};
struct Object_1429A7360
{
    char _unk0x00[0x3C8];
    Object_1429A7360_1 at3C8[1];            // 0x3C8
};
struct ImGuiContext
{
    char _unk0x00[0x1BF8];
    Object_1429A7360* p1BF8;                // 0x1BF8
    char _unk0x1C00[0x44];
    int n1C44;                              // 0x1C44
    char _unk0x1C48[0x24];
    int n1C6C;                              // 0x1C6C
    int n1C70;                              // 0x1C70
    char _unk0x1C74[0x4];
    int n1C78;                              // 0x1C78
    char _unk0x1C7C[0x4];
    int n1C80;                              // 0x1C80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_00000001429A7330();   // 0x00000001429A7330
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A7360
void sub_00000001429A7360(int nArg1, int nArg2, Object_1429A7360_1* pArg3, int nArg4)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    (void)(pLocal1->n1C70 == 0 || (_wassert((wchar_t const*)L"g.NavMoveRequestForward == ImGuiNavForward_None", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x2051), 0));
    sub_00000001429A7330();
    pLocal1->n1C78 = nArg1;
    pLocal1->n1C80 = nArg2;
    pLocal1->n1C70 = 1;
    pLocal1->n1C6C = nArg4;
    pLocal1->p1BF8->at3C8[pLocal1->n1C44] = *pArg3;
}
