// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14294DFB0;
struct Object_14294DFB0
{
    char _unk0x00[0x83];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x124];
    int n1A8;                               // 0x1A8
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_14294DFB0* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_0000000142964510(int);   // 0x0000000142964510

// 0x000000014294DFB0
void sub_000000014294DFB0()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_14294DFB0* pLocal2 = pLocal1->CurrentWindow;
    if (pLocal2->n83)
        return;
    int nLocal3 = pLocal2->n1A8 == 0 ? 2 : 1;
    nLocal3 |= 4;
    sub_0000000142964510(nLocal3);
}
