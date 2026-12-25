// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142995700;
struct Object_142995700
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x257];
    unsigned char n268;                     // 0x268
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142995700* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20

// 0x0000000142995700
void* sub_0000000142995700(void* pArg1)
{
    Object_142995700* pLocal1 = GImGui_00000001434F0E50->CurrentWindow;
    sub_000000014299FA20(pArg1, &pLocal1->n268, &pLocal1->n10);
    return pArg1;
}
