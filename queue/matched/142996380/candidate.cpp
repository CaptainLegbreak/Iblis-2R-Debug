// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142996380;
struct Object_142996380
{
    char _unk0x00[0x1BC];
    float f1BC;                             // 0x1BC
    char _unk0x1C0[0x18];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0xA7];
    float f280;                             // 0x280
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142996380* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x108];
    int n1B90;                              // 0x1B90
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429C7B00(void*, void*);   // 0x00000001429C7B00

// 0x0000000142996380
void sub_0000000142996380(float fArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142996380* pLocal2 = pLocal1->CurrentWindow;
    pLocal2->f1BC = fArg1 == 0.0f ? pLocal2->f280 : fArg1;
    void* pLocal3 = &pLocal2->n1D8;
    sub_00000001429C7B00(pLocal3, &pLocal2->f1BC);
    pLocal1->n1B90 &= -2;
}
