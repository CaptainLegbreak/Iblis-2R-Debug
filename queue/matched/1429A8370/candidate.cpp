// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A8370;
struct Object_1429A8370
{
    char _unk0x00[0x2B0];
    void* p2B0;                             // 0x2B0
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429A8370* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x15C0];
    unsigned char n3048;                    // 0x3048
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429A8470(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001429A8470
void* sub_00000001429A9530(void*, void*);   // 0x00000001429A9530
void sub_00000001429A95C0(void*, void*, void*);   // 0x00000001429A95C0

// 0x00000001429A8370
void sub_00000001429A8370(void* pArg1, void* pArg2, long long nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    long long nLocal1 = (long long)sub_00000001429A9530((void*)nArg3, pArg4);
    int nLocal2 = (int)(nLocal1 - nArg3);
    if (nLocal2 == 0)
        return;
    ImGuiContext* pLocal3 = GImGui_00000001434F0E50;
    Object_1429A8370* pLocal4 = pLocal3->CurrentWindow;
    sub_00000001429A8470(pLocal4->p2B0, pArg1, pArg2, (void*)nArg3, (void*)nLocal1, pArg5, pArg6, pArg7);
    if (pLocal3->n3048)
        sub_00000001429A95C0(pArg1, (void*)nArg3, (void*)nLocal1);
}
