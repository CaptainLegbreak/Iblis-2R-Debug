// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142959E40;
struct Object_142959E40
{
    char _unk0x00[0x83];
    unsigned char n83;                      // 0x83
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142959E40* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x108];
    int n1B90;                              // 0x1B90
    char _unk0x1B94[0x8];
    int n1B9C;                              // 0x1B9C
    unsigned char n1BA0;                    // 0x1BA0
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142959E40
void sub_0000000142959E40(unsigned char nArg1, int nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (pLocal1->CurrentWindow->n83)
        return;
    pLocal1->n1B90 |= 2;
    pLocal1->n1BA0 = nArg1;
    pLocal1->n1B9C = nArg2 != 0 ? nArg2 : 1;
}
