// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142996790;
struct Object_142996790_1;
struct Object_142996790_1
{
    char _unk0x00[0x8];
};
struct Object_142996790
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x40];
    float f54;                              // 0x54
    char _unk0x58[0x2B];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x4C];
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    float fD8;                              // 0xD8
    float fDC;                              // 0xDC
    char _unk0xE0[0x10];
    Object_142996790_1 tF0;                 // 0xF0
    Object_142996790_1 tF8;                 // 0xF8
    float f100;                             // 0x100
    float f104;                             // 0x104
    char _unk0x108[0x4];
    float f10C;                             // 0x10C
    float f110;                             // 0x110
};
struct ImGuiContext
{
    char _unk0x00[0x15B0];
    float f15B0;                            // 0x15B0
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298C300();   // 0x000000014298C300

// 0x0000000142996790
void sub_0000000142996790(float fArg1, float fArg2)
{
    Object_142996790* pLocal1 = (Object_142996790*)sub_000000014298C300();
    if (pLocal1->n83)
        return;
    ImGuiContext* pLocal2 = GImGui_00000001434F0E50;
    if (fArg1 != 0.0f)
    {
        if (0.0f > fArg2)
            fArg2 = 0.0f;
        pLocal1->fD0 = pLocal1->f10 - pLocal1->f54 + fArg1 + fArg2 + pLocal1->f110 + pLocal1->f10C;
        pLocal1->fD4 = pLocal1->fDC;
    }
    else
    {
        if (0.0f > fArg2)
            fArg2 = pLocal2->f15B0;
        pLocal1->fD0 = pLocal1->fD8 + fArg2;
        pLocal1->fD4 = pLocal1->fDC;
    }
    pLocal1->tF0 = pLocal1->tF8;
    pLocal1->f100 = pLocal1->f104;
}
