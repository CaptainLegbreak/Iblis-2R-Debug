// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct Object_14295D450;
struct Object_14295D450_1;
struct Object_14295D450_1
{
    void* _unk0x00[3];
};
struct Object_14295D450
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};
struct ImGuiContext
{
    char _unk0x00[0x15A4];
    float f15A4;                            // 0x15A4
    char _unk0x15A8[0x380];
    float f1928;                            // 0x1928
    char _unk0x192C[0x154];
    ImGuiWindow* CurrentWindow;             // 0x1A80
    char _unk0x1A88[0x5C0];
    unsigned char n2048;                    // 0x2048
};
struct ImGuiWindow
{
    char _unk0x00[0x83];
    unsigned char SkipItems;                // 0x83
    char _unk0x84[0x4C];
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    char _unk0xD8[0x178];
    float f250;                             // 0x250
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_00000001429605D0(void*, void*, int);   // 0x00000001429605D0
void* sub_000000014298B290(void*, float, float, float, float);   // 0x000000014298B290
void* sub_000000014298C490(void*, int);   // 0x000000014298C490
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930

// 0x000000014295D450
bool sub_000000014295D450(void* pArg1, int nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    ImGuiWindow* pLocal2 = pLocal1->CurrentWindow;
    if (pLocal2->SkipItems)
        return false;
    unsigned int nLocal3 = sub_00000001429A1930(pLocal2, (char const*)pArg1, nullptr);
    void* pLocal4 = &pLocal1->n2048;
    Object_14295D450* pLocal5 = (Object_14295D450*)sub_000000014298C490(pLocal4, nLocal3);
    Object_14295D450_1 tLocal6;
    sub_000000014298B290(&tLocal6, pLocal2->fD0, pLocal2->fD4, pLocal2->f250, pLocal2->fD4 + pLocal1->f1928 + pLocal1->f15A4 * 2.0f);
    pLocal5->n10 = nLocal3;
    return sub_00000001429605D0(pLocal5, &tLocal6, nArg2 | 0x200000);
}
