// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1F98];
    int n1F98;                              // 0x1F98
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014299B810
void sub_000000014299B810(int nArg1)
{
    GImGui_00000001434F0E50->n1F98 = nArg1;
}
