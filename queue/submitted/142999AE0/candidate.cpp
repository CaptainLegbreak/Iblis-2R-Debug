// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1AC8];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0xB];
    unsigned char n1AD7;                    // 0x1AD7
    char _unk0x1AD8[0x35];
    unsigned char n1B0D;                    // 0x1B0D
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_0000000142999A20();   // 0x0000000142999A20

// 0x0000000142999AE0
bool sub_0000000142999AE0()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    return sub_0000000142999A20() && (pLocal1->n1B0D || pLocal1->ActiveId == 0 && pLocal1->n1AD7);
}
