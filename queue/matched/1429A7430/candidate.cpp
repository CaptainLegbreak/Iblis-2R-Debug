// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1D18];
    void* p1D18;                            // 0x1D18
    int n1D20;                              // 0x1D20
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429A7430
void sub_00000001429A7430(void* pArg1, int nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->p1D18 = pArg1;
    pLocal1->n1D20 = nArg2;
}
