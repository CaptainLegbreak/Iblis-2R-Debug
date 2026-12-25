// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1AC8];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x14D4];
    int n2FA0;                              // 0x2FA0
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014298CE60
bool sub_000000014298CE60(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    return pLocal1->ActiveId == nArg1 && pLocal1->n2FA0 == nArg1;
}
