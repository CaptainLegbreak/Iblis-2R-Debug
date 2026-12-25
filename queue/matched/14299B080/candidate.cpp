// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x3270];
    int n3270;                              // 0x3270
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014299B080
void sub_000000014299B080(unsigned char nArg1)
{
    GImGui_00000001434F0E50->n3270 = nArg1 ? 1 : 0;
}
