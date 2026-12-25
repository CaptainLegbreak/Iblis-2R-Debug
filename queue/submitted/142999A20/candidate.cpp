// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142999A20;
struct Object_142999A20
{
    char _unk0x00[0x114];
    int n114;                               // 0x114
    int n118;                               // 0x118
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142999A20* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x40];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x3C];
    int ActiveIdPreviousFrame;              // 0x1B08
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142999A20
bool sub_0000000142999A20()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142999A20* pLocal2 = pLocal1->CurrentWindow;
    if (pLocal2->n118 & 0x20)
        return (pLocal2->n118 & 0x40) != 0;
    return pLocal1->ActiveIdPreviousFrame == pLocal2->n114 && pLocal1->ActiveIdPreviousFrame != 0 && pLocal1->ActiveId != pLocal2->n114;
}
