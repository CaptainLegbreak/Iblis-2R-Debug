// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A4890;
struct Object_1429A4890_1;
struct Object_1429A4890_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429A4890
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x6F];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x4C];
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    float fD8;                              // 0xD8
    float fDC;                              // 0xDC
    char _unk0xE0[0x8];
    float fE8;                              // 0xE8
    float fEC;                              // 0xEC
    char _unk0xF0[0x4];
    float fF4;                              // 0xF4
    char _unk0xF8[0x4];
    float fFC;                              // 0xFC
    float f100;                             // 0x100
    float f104;                             // 0x104
    float f108;                             // 0x108
    float f10C;                             // 0x10C
    char _unk0x110[0x98];
    int n1A8;                               // 0x1A8
};
struct ImGuiContext
{
    char _unk0x00[0x15B4];
    float f15B4;                            // 0x15B4
    char _unk0x15B8[0x4C8];
    Object_1429A4890* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0

// 0x00000001429A4890
void sub_00000001429A4890(Object_1429A4890_1* pArg1, float fArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A4890* pLocal2 = pLocal1->CurrentWindow;
    if (pLocal2->n83)
        return;
    float fLocal3 = fArg2 >= 0.0f ? sub_00000001429A04D0(0.0f, pLocal2->f100 - fArg2) : 0.0f;
    float fLocal4 = sub_00000001429A04D0(pLocal2->fF4, pArg1->f04 + fLocal3);
    pLocal2->fD8 = pLocal2->fD0 + pArg1->f00;
    pLocal2->fDC = pLocal2->fD4;
    pLocal2->fD0 = (float)(int)(pLocal2->f10 + pLocal2->f108 + pLocal2->f10C);
    pLocal2->fD4 = (float)(int)(pLocal2->fD4 + fLocal4 + pLocal1->f15B4);
    pLocal2->fE8 = sub_00000001429A04D0(pLocal2->fE8, pLocal2->fD8);
    pLocal2->fEC = sub_00000001429A04D0(pLocal2->fEC, pLocal2->fD4 - pLocal1->f15B4);
    pLocal2->fFC = fLocal4;
    pLocal2->fF4 = 0.0f;
    pLocal2->f104 = sub_00000001429A04D0(pLocal2->f100, fArg2);
    pLocal2->f100 = 0.0f;
    if (pLocal2->n1A8 == 0)
        sub_0000000142996790(0.0f, -1.0f);
}
