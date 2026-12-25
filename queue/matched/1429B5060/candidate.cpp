// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x1A38];
    int n1A38;                              // 0x1A38
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_00000001429A1F20(void*);   // 0x00000001429A1F20
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380

// 0x00000001429B5060
void* sub_00000001429B5060(int nArg1, int nArg2, int nArg3)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    for (int nLocal2 = nArg1; nLocal2 >= 0 && nLocal2 < pLocal1->n1A38 && nLocal2 != nArg2; nLocal2 += nArg3)
    {
        void* pLocal3;
        if (sub_00000001429A1F20(*(void**)(pLocal3 = &pLocal1->n1A38, sub_00000001429C2380(pLocal3, nLocal2))))
        {
            void* pLocal4 = &pLocal1->n1A38;
            return *(void**)sub_00000001429C2380(pLocal4, nLocal2);
        }
    }
    return nullptr;
}
