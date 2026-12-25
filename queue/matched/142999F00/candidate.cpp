// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1EB8];
    unsigned char n1EB8;                    // 0x1EB8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142999F00
void* sub_0000000142999F00()
{
    return &GImGui_00000001434F0E50->n1EB8;
}
