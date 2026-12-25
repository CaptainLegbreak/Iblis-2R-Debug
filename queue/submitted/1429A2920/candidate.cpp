// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x1A28];
    int n1A28;                              // 0x1A28
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380

// 0x00000001429A2920
void sub_00000001429A2920(void* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    void* pLocal2 = &pLocal1->n1A28;
    if (*(void**)sub_00000001429C2380(pLocal2, 0) == pArg1)
        return;
    for (int nLocal3 = 0; nLocal3 < pLocal1->n1A28; ++nLocal3)
    {
        void* pLocal4;
        if (*(void**)(pLocal4 = &pLocal1->n1A28, sub_00000001429C2380(pLocal4, nLocal3)) == pArg1)
        {
            void* pLocal5 = &pLocal1->n1A28;
            void* pLocal6 = sub_00000001429C2380(pLocal5, 0);
            void* pLocal7 = &pLocal1->n1A28;
            void* pLocal8 = sub_00000001429C2380(pLocal7, 1);
            memcpy(pLocal8, pLocal6, (long long)nLocal3 << 3);
            void* pLocal9 = &pLocal1->n1A28;
            *(void**)sub_00000001429C2380(pLocal9, 0) = pArg1;
            break;
        }
    }
}
