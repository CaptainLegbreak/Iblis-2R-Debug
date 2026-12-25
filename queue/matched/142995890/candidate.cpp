// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142995890;
struct Object_142995890
{
    char _unk0x00[0x60];
    float f60;                              // 0x60
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142995890* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142995890
float sub_0000000142995890()
{
    Object_142995890* pLocal1 = GImGui_00000001434F0E50->CurrentWindow;
    return pLocal1->f60;
}
