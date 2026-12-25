// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct ImGuiContext;
struct Object_1429A27A0;
struct Object_1429A27A0
{
    char _unk0x00[0x3A0];
    Object_1429A27A0* p3A0;                 // 0x3A0
};
struct ImGuiContext
{
    char _unk0x00[0x1A28];
    int n1A28;                              // 0x1A28
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380
void* sub_00000001429C62E0(void*);   // 0x00000001429C62E0

// 0x00000001429A27A0
void sub_00000001429A27A0(Object_1429A27A0* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A27A0* pLocal2 = *(Object_1429A27A0**)sub_00000001429C62E0(&pLocal1->n1A28);
    if (pLocal2 == pArg1 || pLocal2->p3A0 == pArg1)
        return;
    for (int nLocal3 = pLocal1->n1A28 - 2; nLocal3 >= 0; --nLocal3)
    {
        void* pLocal4;
        if (*(Object_1429A27A0**)(pLocal4 = &pLocal1->n1A28, sub_00000001429C2380(pLocal4, nLocal3)) == pArg1)
        {
            long long nLocal5 = (long long)(pLocal1->n1A28 - nLocal3 - 1) << 3;
            void* pLocal6 = &pLocal1->n1A28;
            void* pLocal7 = sub_00000001429C2380(pLocal6, nLocal3 + 1);
            void* pLocal8 = &pLocal1->n1A28;
            void* pLocal9 = sub_00000001429C2380(pLocal8, nLocal3);
            memcpy(pLocal9, pLocal7, nLocal5);
            void* pLocal10 = &pLocal1->n1A28;
            *(Object_1429A27A0**)sub_00000001429C2380(pLocal10, pLocal1->n1A28 - 1) = pArg1;
            break;
        }
    }
}
