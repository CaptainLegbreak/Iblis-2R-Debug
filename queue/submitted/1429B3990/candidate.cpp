// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429B3990;
struct Object_1429B3990_1;
struct Object_1429B3990_1
{
    char _unk0x00[0x1C];
    float f1C;                              // 0x1C
};
struct Object_1429B3990
{
    char _unk0x00[0xD4];
    float fD4;                              // 0xD4
    char _unk0xD8[0x4];
    float fDC;                              // 0xDC
    char _unk0xE0[0xC];
    float fEC;                              // 0xEC
    char _unk0xF0[0xC];
    float fFC;                              // 0xFC
    char _unk0x100[0xA0];
    Object_1429B3990_1* p1A0;               // 0x1A0
};
struct ImGuiContext
{
    char _unk0x00[0x15B4];
    float f15B4;                            // 0x15B4
    char _unk0x15B8[0x4C8];
    Object_1429B3990* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0

// 0x00000001429B3990
void sub_00000001429B3990(float fArg1, float fArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429B3990* pLocal2 = pLocal1->CurrentWindow;
    pLocal2->fD4 = fArg1;
    pLocal2->fEC = sub_00000001429A04D0(pLocal2->fEC, fArg1);
    pLocal2->fDC = pLocal2->fD4 - fArg2;
    pLocal2->fFC = fArg2 - pLocal1->f15B4;
    Object_1429B3990_1* pLocal3 = pLocal2->p1A0;
    if (pLocal3)
        pLocal3->f1C = pLocal2->fD4;
}
