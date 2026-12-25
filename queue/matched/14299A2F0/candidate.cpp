// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14299A2F0;
struct Object_14299A2F0
{
    char _unk0x00[0x198];
    void* p198;                             // 0x198
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_14299A2F0* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014299A2F0
void* sub_000000014299A2F0()
{
    Object_14299A2F0* pLocal1 = GImGui_00000001434F0E50->CurrentWindow;
    return pLocal1->p198;
}
