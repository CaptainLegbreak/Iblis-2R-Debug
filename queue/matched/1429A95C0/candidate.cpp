// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A95C0;
struct Object_1429A95C0_1;
struct Object_1429A95C0_1
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_1429A95C0
{
    char _unk0x00[0x180];
    int n180;                               // 0x180
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429A95C0* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x15E0];
    float f3068;                            // 0x3068
    unsigned char n306C;                    // 0x306C
    char _unk0x306D[0x3];
    int n3070;                              // 0x3070
};

extern char g_00000001478AD63E[];   // 0x00000001478AD63E
extern char g_00000001478AD63F[];   // 0x00000001478AD63F
extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_0000000142998460(void*, ...);   // 0x0000000142998460
void* sub_000000014299ED10(void*, void*);   // 0x000000014299ED10
void* sub_00000001429A9530(void*, void*);   // 0x00000001429A9530

// 0x00000001429A95C0
void sub_00000001429A95C0(Object_1429A95C0_1* pArg1, long long nArg2, long long nArg3)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A95C0* pLocal2 = pLocal1->CurrentWindow;
    if (nArg3 == 0)
        nArg3 = (long long)sub_00000001429A9530((void*)nArg2, (void*)nArg3);
    unsigned char nLocal3 = pArg1 && pArg1->f04 > pLocal1->f3068 + 1.0f ? true : false;
    if (pArg1)
        pLocal1->f3068 = pArg1->f04;
    if (nLocal3)
        pLocal1->n306C = 1;
    long long nLocal4 = nArg2;
    if (pLocal1->n3070 > pLocal2->n180)
        pLocal1->n3070 = pLocal2->n180;
    int nLocal5 = pLocal2->n180 - pLocal1->n3070;
    for (;;)
    {
        long long nLocal6 = nLocal4;
        long long nLocal7 = (long long)sub_000000014299ED10((void*)nLocal6, (void*)nArg3);
        unsigned char nLocal8 = nLocal6 == nArg2 ? true : false;
        unsigned char nLocal9 = nLocal7 == nArg3 ? true : false;
        if (!nLocal9 || nLocal6 != nLocal7)
        {
            int nLocal10 = (int)(nLocal7 - nLocal6);
            if (nLocal3 || !nLocal8)
                sub_0000000142998460((void*)"\r\n%*s%.*s", nLocal5 << 2, g_00000001478AD63E, nLocal10, nLocal6);
            else if (pLocal1->n306C)
                sub_0000000142998460((void*)"%*s%.*s", nLocal5 << 2, g_00000001478AD63F, nLocal10, nLocal6);
            else
                sub_0000000142998460((void*)" %.*s", nLocal10, nLocal6);
            pLocal1->n306C = 0;
        }
        else if (nLocal3)
        {
            sub_0000000142998460((void*)"\r\n");
            break;
        }
        if (nLocal9)
            break;
        nLocal4 = nLocal7 + 1;
    }
}
