// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142974EF0;
struct Object_142974EF0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct ImGuiContext
{
    char _unk0x00[0x2048];
    unsigned char n2048;                    // 0x2048
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298C1C0(void*, int);   // 0x000000014298C1C0

// 0x0000000142974EF0
void* sub_0000000142974EF0(Object_142974EF0* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    void* pLocal2;
    if (pArg1->p00)
        pLocal2 = pArg1->p00;
    else
    {
        void* pLocal3 = &pLocal1->n2048;
        pLocal2 = sub_000000014298C1C0(pLocal3, pArg1->n08);
    }
    return pLocal2;
}
