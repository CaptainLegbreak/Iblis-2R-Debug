// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    float f14;                              // 0x14
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B290(void*, float, float, float, float);   // 0x000000014298B290
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429AA570
void* sub_00000001429AA570(void* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    sub_000000014298B290(pArg1, 0.0f, 0.0f, pLocal1->f10, pLocal1->f14);
    return pArg1;
}
