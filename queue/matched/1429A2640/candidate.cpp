// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x1A38];
    int n1A38;                              // 0x1A38
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380
void* sub_00000001429C62E0(void*);   // 0x00000001429C62E0

// 0x00000001429A2640
void sub_00000001429A2640(void* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (*(void**)sub_00000001429C62E0(&pLocal1->n1A38) == pArg1)
        return;
    for (int nLocal2 = pLocal1->n1A38 - 2; nLocal2 >= 0; --nLocal2)
    {
        void* pLocal3;
        if (*(void**)(pLocal3 = &pLocal1->n1A38, sub_00000001429C2380(pLocal3, nLocal2)) == pArg1)
        {
            long long nLocal4 = (long long)(pLocal1->n1A38 - nLocal2 - 1) << 3;
            void* pLocal5 = &pLocal1->n1A38;
            void* pLocal6 = sub_00000001429C2380(pLocal5, nLocal2 + 1);
            void* pLocal7 = &pLocal1->n1A38;
            void* pLocal8 = sub_00000001429C2380(pLocal7, nLocal2);
            memcpy(pLocal8, pLocal6, nLocal4);
            void* pLocal9 = &pLocal1->n1A38;
            *(void**)sub_00000001429C2380(pLocal9, pLocal1->n1A38 - 1) = pArg1;
            break;
        }
    }
}
