// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142998CB0;
struct Object_1429A1BB0;
struct Object_1429A1BB0_2;
struct Object_142998CB0
{
    char _unk0x00[0x3A0];
    void* p3A0;                             // 0x3A0
};
struct Object_1429A1BB0
{
    char _unk0x00[0x114];
    int n114;                               // 0x114
    int n118;                               // 0x118
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0xF];
    unsigned char n12C;                     // 0x12C
    char _unk0x12D[0x273];
    void* p3A0;                             // 0x3A0
};
struct Object_1429A1BB0_2
{
    char _unk0x00[0x10];
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429A1BB0* CurrentWindow;        // 0x1A80
    Object_142998CB0* p1A88;                // 0x1A88
    char _unk0x1A90[0x50C];
    unsigned char n1F9C;                    // 0x1F9C
    char _unk0x1F9D[0x1];
    unsigned char n1F9E;                    // 0x1F9E
    char _unk0x1F9F[0x1D];
    int n1FBC;                              // 0x1FBC
    char _unk0x1FC0[0x30];
    Object_1429A1BB0_2 t1FF0;               // 0x1FF0
    int n2000;                              // 0x2000
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_00000001429A1BB0(Object_1429A1BB0*, Object_1429A1BB0_2*);   // 0x00000001429A1BB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142998CB0
bool sub_0000000142998CB0()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (!pLocal1->n1F9C)
        return false;
    Object_1429A1BB0* pLocal2 = pLocal1->CurrentWindow;
    if (!(pLocal2->n118 & 1))
        return false;
    if (!pLocal1->p1A88 || pLocal2->p3A0 != pLocal1->p1A88->p3A0)
        return false;
    Object_1429A1BB0_2* pLocal3 = (Object_1429A1BB0_2*)(pLocal2->n118 & 2 ? &pLocal2->n12C : &pLocal2->n11C);
    Object_1429A1BB0_2* pLocal4 = pLocal3;
    int nLocal5 = pLocal2->n114;
    if (nLocal5 == 0)
        nLocal5 = sub_00000001429A1BB0(pLocal2, pLocal4);
    if (pLocal1->n1FBC == nLocal5)
        return false;
    (void)(!pLocal1->n1F9E || (_wassert((wchar_t const*)L"g.DragDropWithinTarget == false", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x247C), 0));
    pLocal1->t1FF0 = *pLocal4;
    pLocal1->n2000 = nLocal5;
    pLocal1->n1F9E = 1;
    return true;
}
