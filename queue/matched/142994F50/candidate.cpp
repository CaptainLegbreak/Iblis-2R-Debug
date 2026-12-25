// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142994F50;
struct Object_142994F50
{
    char _unk0x00[0x1C];
    float f1C;                              // 0x1C
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142994F50* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142994F50
float sub_0000000142994F50()
{
    Object_142994F50* pLocal1 = GImGui_00000001434F0E50->CurrentWindow;
    return pLocal1->f1C;
}
