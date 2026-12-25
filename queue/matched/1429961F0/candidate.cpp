// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429961F0;
struct Object_1429961F0
{
    char _unk0x00[0x8];
};
struct ImGuiContext
{
    char _unk0x00[0x1930];
    Object_1429961F0 t1930;                 // 0x1930
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429961F0
void* sub_00000001429961F0(Object_1429961F0* pArg1)
{
    *pArg1 = GImGui_00000001434F0E50->t1930;
    return pArg1;
}
