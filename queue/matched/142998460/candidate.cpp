// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x3048];
    unsigned char n3048;                    // 0x3048
    char _unk0x3049[0x7];
    void* p3050;                            // 0x3050
    unsigned char n3058;                    // 0x3058
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014298E7D0(void*, int);   // 0x000000014298E7D0
int sub_000000014298EA10(int*);   // 0x000000014298EA10
void sub_000000014299DAF0(void*, void*, void*);   // 0x000000014299DAF0
int sub_000000014299FE90(void*, void*, void*, void*);   // 0x000000014299FE90
void* sub_00000001429C65D0(void*);   // 0x00000001429C65D0

// 0x0000000142998460
void sub_0000000142998460(void* pArg1, ...)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (!pLocal1->n3048)
        return;
    va_list pLocal2;
    va_start(pLocal2, pArg1);
    if (pLocal1->p3050)
    {
        void* pLocal3 = &pLocal1->n3058;
        sub_000000014298E7D0(pLocal3, 0);
        void* pLocal4 = &pLocal1->n3058;
        sub_000000014299DAF0(pLocal4, pArg1, pLocal2);
        void* pLocal5 = pLocal1->p3050;
        void* pLocal6 = (void*)(long long)sub_000000014298EA10((int*)(&pLocal1->n3058));
        void* pLocal7 = sub_00000001429C65D0(&pLocal1->n3058);
        sub_000000014299FE90(pLocal7, (void*)1, pLocal6, pLocal5);
    }
    else
    {
        void* pLocal8 = &pLocal1->n3058;
        sub_000000014299DAF0(pLocal8, pArg1, pLocal2);
    }
    va_end(pLocal2);
}
