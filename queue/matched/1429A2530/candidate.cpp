// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A2530;
struct Object_1429A2530
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x6F];
    unsigned char n7F;                      // 0x7F
};
struct ImGuiContext
{
    char _unk0x00[0x1A38];
    int n1A38;                              // 0x1A38
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429A2340(void*);   // 0x00000001429A2340
void* sub_00000001429AEF30(void*);   // 0x00000001429AEF30
int sub_00000001429AEF80(void*);   // 0x00000001429AEF80
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380

// 0x00000001429A2530
void sub_00000001429A2530(void* pArg1, Object_1429A2530* pArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    int nLocal2 = pLocal1->n1A38 - 1;
    if (pArg1)
    {
        int nLocal3 = sub_00000001429AEF80(pArg1);
        if (nLocal3 != -1)
            nLocal2 = nLocal3 - 1;
    }
    for (int nLocal4 = nLocal2; nLocal4 >= 0; --nLocal4)
    {
        void* pLocal5 = &pLocal1->n1A38;
        Object_1429A2530* pLocal6 = *(Object_1429A2530**)sub_00000001429C2380(pLocal5, nLocal4);
        if (pLocal6 != pArg2 && pLocal6->n7F && !(pLocal6->n0C & 0x1000000) && (pLocal6->n0C & 0x40200) != 0x40200)
        {
            void* pLocal7 = sub_00000001429AEF30(pLocal6);
            sub_00000001429A2340(pLocal7);
            return;
        }
    }
    sub_00000001429A2340(nullptr);
}
