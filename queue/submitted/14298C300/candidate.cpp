// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298C300;
struct Object_14298C300
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_14298C300* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014298C300
void* sub_000000014298C300()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->CurrentWindow->n80 = 1;
    return pLocal1->CurrentWindow;
}
