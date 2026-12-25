// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14295D200;
struct Object_142960590;
struct Object_14295D200
{
    char _unk0x00[0x1A0];
    Object_142960590* p1A0;                 // 0x1A0
};
struct ImGuiContext
{
    char _unk0x00[0x15CC];
    float f15CC;                            // 0x15CC
    char _unk0x15D0[0x4B0];
    Object_14295D200* CurrentWindow;        // 0x1A80
};
struct Object_142960590
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x1];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    char _unk0x1C[0x44];
    int n60;                                // 0x60
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014295EC60(float, float);   // 0x000000014295EC60
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
float sub_0000000142960590(Object_142960590*, float);   // 0x0000000142960590
float sub_0000000142975130(void*, int, unsigned char);   // 0x0000000142975130
void* sub_000000014298B600(void*, int);   // 0x000000014298B600
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014295D200
void sub_000000014295D200(int nArg1, float fArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_14295D200* pLocal2 = pLocal1->CurrentWindow;
    Object_142960590* pLocal3 = pLocal2->p1A0;
    (void)(pLocal3 || (_wassert((wchar_t const*)L"columns != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1D6F), 0));
    if (nArg1 < 0)
        nArg1 = pLocal3->n0C;
    (void)(nArg1 < pLocal3->n60 || (_wassert((wchar_t const*)L"column_index < columns->Columns.Size", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1D73), 0));
    unsigned char nLocal4 = !(pLocal3->n04 & 4) && nArg1 < pLocal3->n10 - 1 ? true : false;
    float fLocal5 = nLocal4 ? sub_0000000142975130(pLocal3, nArg1, pLocal3->n09) : 0.0f;
    if (!(pLocal3->n04 & 8))
        fArg2 = sub_000000014295EC60(fArg2, pLocal3->f18 - pLocal1->f15CC * (float)(pLocal3->n10 - nArg1));
    float fLocal6 = sub_0000000142960590(pLocal3, fArg2 - pLocal3->f14);
    void* pLocal7 = &pLocal3->n60;
    *(float*)sub_000000014298B600(pLocal7, nArg1) = fLocal6;
    if (nLocal4)
        sub_000000014295D200(nArg1 + 1, fArg2 + sub_000000014295ECB0(pLocal1->f15CC, fLocal5));
}
