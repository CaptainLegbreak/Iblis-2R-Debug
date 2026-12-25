// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14299A290;
struct Object_14299A290
{
    char _unk0x00[0x198];
    void* p198;                             // 0x198
    char _unk0x1A0[0xE8];
    unsigned char n288;                     // 0x288
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_14299A290* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014299A290
void sub_000000014299A290(void* pArg1)
{
    Object_14299A290* pLocal1 = GImGui_00000001434F0E50->CurrentWindow;
    pLocal1->p198 = pArg1 ? pArg1 : &pLocal1->n288;
}
