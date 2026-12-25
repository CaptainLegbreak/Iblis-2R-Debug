// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1920];
    void* p1920;                            // 0x1920
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429961B0
void* sub_00000001429961B0()
{
    return GImGui_00000001434F0E50->p1920;
}
