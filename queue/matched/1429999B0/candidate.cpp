// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429999B0;
struct Object_1429999B0
{
    char _unk0x00[0x114];
    int n114;                               // 0x114
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429999B0* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x40];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x3C];
    int ActiveIdPreviousFrame;              // 0x1B08
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429999B0
unsigned char sub_00000001429999B0()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->ActiveId != 0)
    {
        Object_1429999B0* pLocal2 = pLocal1->CurrentWindow;
        if (pLocal1->ActiveId == pLocal2->n114 && pLocal1->ActiveIdPreviousFrame != pLocal2->n114)
            return 1;
    }
    return 0;
}
