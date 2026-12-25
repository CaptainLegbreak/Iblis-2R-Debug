// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A3D70;
struct Object_1429A3D70
{
    char _unk0x00[0x8];
};
struct ImGuiContext
{
    char _unk0x00[0x1B20];
    int n1B20;                              // 0x1B20
    char _unk0x1B24[0x2C];
    Object_1429A3D70 t1B50;                 // 0x1B50
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429A3D70
void sub_00000001429A3D70(Object_1429A3D70* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->n1B20 |= 128;
    pLocal1->t1B50 = *pArg1;
}
