// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1930];
    unsigned char n1930;                    // 0x1930
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142999F20
void* sub_0000000142999F20()
{
    return &GImGui_00000001434F0E50->n1930;
}
