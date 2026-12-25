// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct ImGuiContext;
struct Object_1429A8210;
struct Object_1429A95C0_1;
struct Object_1429A8210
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
    Object_1429A8210* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x15C0];
    unsigned char n3048;                    // 0x3048
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
int sub_0000000142996220(int, float);   // 0x0000000142996220
void sub_00000001429A95C0(Object_1429A95C0_1*, long long, long long);   // 0x00000001429A95C0
void sub_00000001429CD640(void*, void*, float, void*, int, void*, void*, float, void*);   // 0x00000001429CD640
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429A8210
void sub_00000001429A8210(void* pArg1, long long nArg2, long long nArg3, float fArg4)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A8210* pLocal2 = pLocal1->CurrentWindow;
    if (nArg3 == 0)
        nArg3 = nArg2 + strlen((const char*)nArg2);
    if (nArg2 != nArg3)
    {
        void* pLocal3 = pLocal2->p2B0;
        int nLocal4 = sub_0000000142996220(0, 1.0f);
        float fLocal5 = pLocal1->f1928;
        void* pLocal6 = pLocal1->p1920;
        sub_00000001429CD640(pLocal3, pLocal6, fLocal5, &pArg1, nLocal4, (void*)nArg2, (void*)nArg3, fArg4, nullptr);
        if (pLocal1->n3048)
            sub_00000001429A95C0((Object_1429A95C0_1*)(&pArg1), nArg2, nArg3);
    }
}
