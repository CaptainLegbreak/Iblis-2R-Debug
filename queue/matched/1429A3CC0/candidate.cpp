// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A3CC0;
struct Object_1429A3CC0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct ImGuiContext
{
    char _unk0x00[0x3028];
    int n3028;                              // 0x3028
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_000000014299E710(void*, void*, int);   // 0x000000014299E710
void* sub_00000001429C2560(void*, int);   // 0x00000001429C2560

// 0x00000001429A3CC0
void* sub_00000001429A3CC0(void* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    int nLocal2 = sub_000000014299E710(pArg1, nullptr, 0);
    for (int nLocal3 = 0; nLocal3 < pLocal1->n3028; ++nLocal3)
    {
        void* pLocal4;
        if (((Object_1429A3CC0*)(pLocal4 = &pLocal1->n3028, sub_00000001429C2560(pLocal4, nLocal3)))->n08 == nLocal2)
        {
            void* pLocal5 = &pLocal1->n3028;
            return sub_00000001429C2560(pLocal5, nLocal3);
        }
    }
    return nullptr;
}
