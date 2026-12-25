// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct ImGuiContext;
struct Object_1429A8090;
struct Object_1429A8090
{
    char _unk0x00[0x2B0];
    void* p2B0;                             // 0x2B0
};
struct ImGuiContext
{
    char _unk0x00[0x1920];
    void* p1920;                            // 0x1920
    float f1928;                            // 0x1928
    char _unk0x192C[0x154];
    Object_1429A8090* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x15C0];
    unsigned char n3048;                    // 0x3048
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_0000000142996220(int, float);   // 0x0000000142996220
void* sub_00000001429A9530(void*, void*);   // 0x00000001429A9530
void sub_00000001429A95C0(void*, void*, void*);   // 0x00000001429A95C0
void sub_00000001429CD640(void*, void*, float, void*, int, void*, void*, float, void*);   // 0x00000001429CD640

// 0x00000001429A8090
void sub_00000001429A8090(void* pArg1, long long nArg2, long long nArg3, unsigned char nArg4)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A8090* pLocal2 = pLocal1->CurrentWindow;
    long long nLocal3;
    if (nArg4)
        nLocal3 = (long long)sub_00000001429A9530((void*)nArg2, (void*)nArg3);
    else
    {
        if (nArg3 == 0)
            nArg3 = nArg2 + strlen((const char*)nArg2);
        nLocal3 = nArg3;
    }
    if (nArg2 != nLocal3)
    {
        void* pLocal4 = pLocal2->p2B0;
        int nLocal5 = sub_0000000142996220(0, 1.0f);
        float fLocal6 = pLocal1->f1928;
        void* pLocal7 = pLocal1->p1920;
        sub_00000001429CD640(pLocal4, pLocal7, fLocal6, &pArg1, nLocal5, (void*)nArg2, (void*)nLocal3, 0.0f, nullptr);
        if (pLocal1->n3048)
            sub_00000001429A95C0(&pArg1, (void*)nArg2, (void*)nLocal3);
    }
}
