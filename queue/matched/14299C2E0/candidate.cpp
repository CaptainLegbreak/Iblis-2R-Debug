// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14299C2E0)(void*, void*);
struct ImGuiContext
{
    char _unk0x00[0x3BC];
    int MetricsActiveAllocations;           // 0x3BC
};

extern Fn_14299C2E0 g_0000000149A4C898;   // 0x0000000149A4C898
extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
extern void* GImAllocatorUserData_00000001434F0E60;   // 0x000000014AFB86A0

// 0x000000014299C2E0
void* sub_000000014299C2E0(void* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1)
        ++pLocal1->MetricsActiveAllocations;
    return g_0000000149A4C898(pArg1, GImAllocatorUserData_00000001434F0E60);
}
