// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A7E20;
struct Object_1429A7E20_1;
struct Object_1429A7E20_2;
struct Object_1429A7E20_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_1429A7E20_1
{
    char _unk0x00[0x3A0];
    void* p3A0;                             // 0x3A0
};
struct Object_1429A7E20
{
    char _unk0x00[0x83];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x31C];
    void* p3A0;                             // 0x3A0
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429A7E20* CurrentWindow;        // 0x1A80
    Object_1429A7E20_1* p1A88;              // 0x1A88
    char _unk0x1A90[0x50C];
    unsigned char n1F9C;                    // 0x1F9C
    char _unk0x1F9D[0x1];
    unsigned char n1F9E;                    // 0x1F9E
    char _unk0x1F9F[0x1D];
    int n1FBC;                              // 0x1FBC
    char _unk0x1FC0[0x30];
    Object_1429A7E20_2 t1FF0;               // 0x1FF0
    int n2000;                              // 0x2000
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_000000014299B2E0(void*, void*, unsigned char);   // 0x000000014299B2E0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A7E20
bool sub_00000001429A7E20(Object_1429A7E20_2* pArg1, int nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (!pLocal1->n1F9C)
        return false;
    Object_1429A7E20* pLocal2 = pLocal1->CurrentWindow;
    if (!pLocal1->p1A88 || pLocal2->p3A0 != pLocal1->p1A88->p3A0)
        return false;
    (void)(nArg2 != 0 || (_wassert((wchar_t const*)L"id != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x2458), 0));
    if (!sub_000000014299B2E0(&pArg1->n00, &pArg1->n08, 1) || nArg2 == pLocal1->n1FBC)
        return false;
    if (pLocal2->n83)
        return false;
    (void)(!pLocal1->n1F9E || (_wassert((wchar_t const*)L"g.DragDropWithinTarget == false", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x245E), 0));
    pLocal1->t1FF0 = *pArg1;
    pLocal1->n2000 = nArg2;
    pLocal1->n1F9E = 1;
    return true;
}
