// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298CED0;
struct Object_14298CED0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct ImGuiContext
{
    char _unk0x00[0x15A4];
    float f15A4;                            // 0x15A4
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014298BB20(void*);   // 0x000000014298BB20
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014298CED0
float sub_000000014298CED0(Object_14298CED0* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    return pArg1->n0C & 1 ? 0.0f : sub_000000014298BB20(pArg1) + pLocal1->f15A4 * 2.0f;
}
