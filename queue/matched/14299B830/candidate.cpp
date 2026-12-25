// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x326C];
    int n326C;                              // 0x326C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014299B830
void sub_000000014299B830(unsigned char nArg1)
{
    GImGui_00000001434F0E50->n326C = nArg1 ? 1 : 0;
}
