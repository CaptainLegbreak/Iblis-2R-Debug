// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14299E4D0;
struct Object_14299E4D0_1;
struct Object_14299E4D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
};
struct Object_14299E4D0
{
    char _unk0x00[0xD4];
    float fD4;                              // 0xD4
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_14299E4D0* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014299A320(int, float, void*, void*);   // 0x000000014299A320
void sub_00000001429B3990(float, float);   // 0x00000001429B3990

// 0x000000014299E4D0
void sub_000000014299E4D0(Object_14299E4D0_1* pArg1, int nArg2, float fArg3)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_14299E4D0* pLocal2 = pLocal1->CurrentWindow;
    pArg1->f14 = pLocal2->fD4;
    pArg1->f10 = fArg3;
    pArg1->n08 = nArg2;
    pArg1->n0C = 0;
    pArg1->n00 = -1;
    pArg1->n04 = -1;
    if (pArg1->f10 > 0.0f)
    {
        sub_000000014299A320(pArg1->n08, pArg1->f10, &pArg1->n00, &pArg1->n04);
        if (pArg1->n00 > 0)
            sub_00000001429B3990(pArg1->f14 + (float)pArg1->n00 * pArg1->f10, pArg1->f10);
        pArg1->n0C = 2;
    }
}
