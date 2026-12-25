// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14298BA80;
struct Object_14298BA80_1;
struct Object_14298BA80_2;
struct Object_14298BA80_3;
struct Object_14298BA80_3
{
    char _unk0x00[0x10];
};
struct Object_14298BA80_2
{
    char _unk0x00[0x10];
};
struct Object_14298BA80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_14298BA80_2 t08;                 // 0x08
    Object_14298BA80_3 t18;                 // 0x18
};
#pragma pack(push, 1)
struct Object_14298BA80
{
    char _unk0x00[0x114];
    int n114;                               // 0x114
    int n118;                               // 0x118
    Object_14298BA80_2 t11C;                // 0x11C
    Object_14298BA80_3 t12C;                // 0x12C
};
#pragma pack(pop)
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_14298BA80* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014298BA80
void sub_000000014298BA80(Object_14298BA80_1* pArg1)
{
    Object_14298BA80* pLocal1 = GImGui_00000001434F0E50->CurrentWindow;
    pArg1->n00 = pLocal1->n114;
    pArg1->n04 = pLocal1->n118;
    pArg1->t08 = pLocal1->t11C;
    pArg1->t18 = pLocal1->t12C;
}
