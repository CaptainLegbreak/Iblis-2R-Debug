// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14299B4E0;
struct Object_14299B4E0
{
    char _unk0x00[0x8];
};
struct ImGuiContext
{
    char _unk0x00[0x130];
    Object_14299B4E0 t130;                  // 0x130
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014299B4E0
void* sub_000000014299B4E0(Object_14299B4E0* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    *pArg1 = pLocal1->t130;
    return pArg1;
}
