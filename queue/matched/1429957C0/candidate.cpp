// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429957C0;
struct Object_1429957C0
{
    char _unk0x00[0x268];
    unsigned char n268;                     // 0x268
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429957C0* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014298C6D0(void*);   // 0x000000014298C6D0

// 0x00000001429957C0
float sub_00000001429957C0()
{
    Object_1429957C0* pLocal1 = GImGui_00000001434F0E50->CurrentWindow;
    return sub_000000014298C6D0(&pLocal1->n268);
}
