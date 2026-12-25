// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x1A38];
    int n1A38;                              // 0x1A38
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380

// 0x00000001429AEF80
int sub_00000001429AEF80(void* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    for (int nLocal2 = pLocal1->n1A38 - 1; nLocal2 >= 0; --nLocal2)
    {
        void* pLocal3;
        if (*(void**)(pLocal3 = &pLocal1->n1A38, sub_00000001429C2380(pLocal3, nLocal2)) == pArg1)
            return nLocal2;
    }
    return -1;
}
