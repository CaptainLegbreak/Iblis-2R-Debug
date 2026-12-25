// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429951A0;
struct Object_1429951A0
{
    char _unk0x00[0x8];
};
struct ImGuiContext
{
    char _unk0x00[0x1B20];
    int n1B20;                              // 0x1B20
    char _unk0x1B24[0x24];
    Object_1429951A0 t1B48;                 // 0x1B48
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429951A0
void sub_00000001429951A0(Object_1429951A0* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->n1B20 |= 4;
    pLocal1->t1B48 = *pArg1;
}
