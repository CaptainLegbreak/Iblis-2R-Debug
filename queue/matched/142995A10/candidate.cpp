// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142995A10;
struct Object_142995A10
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
    char _unk0x18[0xC4];
    float fDC;                              // 0xDC
    char _unk0xE0[0x1C];
    float fFC;                              // 0xFC
};
struct ImGuiContext
{
    char _unk0x00[0x15B4];
    float f15B4;                            // 0x15B4
    char _unk0x15B8[0x4C8];
    Object_142995A10* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_0000000142995B20(float, float);   // 0x0000000142995B20

// 0x0000000142995A10
void sub_0000000142995A10(float fArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142995A10* pLocal2 = pLocal1->CurrentWindow;
    float fLocal3 = pLocal2->fDC - pLocal2->f14;
    fLocal3 += pLocal2->fFC * fArg1 + pLocal1->f15B4 * (fArg1 - 0.5f) * 2.0f;
    sub_0000000142995B20(fLocal3, fArg1);
}
