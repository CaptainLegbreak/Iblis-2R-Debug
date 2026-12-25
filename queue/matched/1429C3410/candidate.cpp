// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x1ADC];
    int n1ADC;                              // 0x1ADC
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429C3410
bool sub_00000001429C3410(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    return (pLocal1->n1ADC & 1 << nArg1) != 0;
}
