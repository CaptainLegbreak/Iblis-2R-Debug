// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext
{
    char _unk0x00[0x1A68];
    unsigned char n1A68;                    // 0x1A68
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014299DF20(void*, int);   // 0x000000014299DF20

// 0x00000001429A1CA0
void* sub_00000001429A1CA0(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    void* pLocal2 = &pLocal1->n1A68;
    return sub_000000014299DF20(pLocal2, nArg1);
}
