// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1A00];
    double d1A00;                           // 0x1A00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142999EA0
double sub_0000000142999EA0()
{
    return GImGui_00000001434F0E50->d1A00;
}
