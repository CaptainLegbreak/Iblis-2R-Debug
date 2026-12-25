// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1AB4];
    int HoveredId;                          // 0x1AB4
    char _unk0x1AB8[0x4];
    int HoveredIdPreviousFrame;             // 0x1ABC
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142999BA0
bool sub_0000000142999BA0()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    return pLocal1->HoveredId != 0 || pLocal1->HoveredIdPreviousFrame != 0;
}
