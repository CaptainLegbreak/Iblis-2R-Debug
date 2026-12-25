// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142999D50;
struct Object_142999D50
{
    char _unk0x00[0x114];
    int n114;                               // 0x114
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142999D50* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x2C];
    int HoveredId;                          // 0x1AB4
    unsigned char HoveredIdAllowOverlap;    // 0x1AB8
    char _unk0x1AB9[0xF];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x9];
    unsigned char n1AD5;                    // 0x1AD5
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142999D50
void sub_0000000142999D50()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->HoveredId == pLocal1->CurrentWindow->n114)
        pLocal1->HoveredIdAllowOverlap = 1;
    if (pLocal1->ActiveId == pLocal1->CurrentWindow->n114)
        pLocal1->n1AD5 = 1;
}
