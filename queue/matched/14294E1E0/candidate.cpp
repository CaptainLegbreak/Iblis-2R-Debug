// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14294E1E0;
struct Object_14294E1E0
{
    char _unk0x00[0x83];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x70];
    float fF4;                              // 0xF4
    char _unk0xF8[0x8];
    float f100;                             // 0x100
};
struct ImGuiContext
{
    char _unk0x00[0x15A4];
    float f15A4;                            // 0x15A4
    char _unk0x15A8[0x380];
    float f1928;                            // 0x1928
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
void* sub_000000014298C300();   // 0x000000014298C300

// 0x000000014294E1E0
void sub_000000014294E1E0()
{
    Object_14294E1E0* pLocal1 = (Object_14294E1E0*)sub_000000014298C300();
    if (pLocal1->n83)
        return;
    ImGuiContext* pLocal2 = GImGui_00000001434F0E50;
    pLocal1->fF4 = sub_000000014295ECB0(pLocal1->fF4, pLocal2->f1928 + pLocal2->f15A4 * 2.0f);
    pLocal1->f100 = sub_000000014295ECB0(pLocal1->f100, pLocal2->f15A4);
}
