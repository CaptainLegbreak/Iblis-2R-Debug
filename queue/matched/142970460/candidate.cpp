// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142970460;
struct Object_142970460_1;
struct Object_142970460_1
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
};
struct Object_142970460
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct ImGuiContext
{
    char _unk0x00[0x1920];
    Object_142970460_1* p1920;              // 0x1920
    float f1928;                            // 0x1928
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B4E0(void*, int);   // 0x000000014298B4E0
float sub_000000014298C280(void*, unsigned short);   // 0x000000014298C280

// 0x0000000142970460
float sub_0000000142970460(Object_142970460* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n10;
    unsigned short nLocal2 = *(unsigned short*)sub_000000014298B4E0(pLocal1, nArg2 + nArg3);
    if (nLocal2 == 10)
        return -1.0f;
    ImGuiContext* pLocal3 = GImGui_00000001434F0E50;
    Object_142970460_1* pLocal4 = pLocal3->p1920;
    return sub_000000014298C280(pLocal4, nLocal2) * (pLocal3->f1928 / pLocal3->p1920->f14);
}
