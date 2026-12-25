// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x3C];
    int an3C[1];                            // 0x3C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_000000014299AE40(int, unsigned char);   // 0x000000014299AE40

// 0x000000014298C740
bool sub_000000014298C740(int nArg1, unsigned char nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    int nLocal2 = pLocal1->an3C[nArg1];
    return nLocal2 >= 0 ? sub_000000014299AE40(nLocal2, nArg2) : false;
}
