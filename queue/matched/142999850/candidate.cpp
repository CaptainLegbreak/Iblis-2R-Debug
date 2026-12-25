// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142999850;
struct Object_142999850
{
    char _unk0x00[0x114];
    int n114;                               // 0x114
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142999850* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x178];
    int n1C00;                              // 0x1C00
    char _unk0x1C04[0x4A];
    unsigned char n1C4E;                    // 0x1C4E
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142999850
unsigned char sub_0000000142999850()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142999850* pLocal2 = pLocal1->CurrentWindow;
    if (pLocal1->n1C00 == 0 || pLocal1->n1C4E || pLocal1->n1C00 != pLocal2->n114)
        return 0;
    return 1;
}
