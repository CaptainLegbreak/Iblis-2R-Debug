// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
    unsigned char n149;                     // 0x149
    unsigned char n14A;                     // 0x14A
    unsigned char n14B;                     // 0x14B
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429A7D90
int sub_00000001429A7D90()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    int nLocal2 = 0;
    if (pLocal1->n148)
        nLocal2 |= 1;
    if (pLocal1->n149)
        nLocal2 |= 2;
    if (pLocal1->n14A)
        nLocal2 |= 4;
    if (pLocal1->n14B)
        nLocal2 |= 8;
    return nLocal2;
}
