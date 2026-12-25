// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429745A0;
struct Object_1429745A0_1;
struct Object_14298C6D0;
struct Object_1429745A0_1
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
    float f18;                              // 0x18
};
struct Object_1429745A0
{
    int n00;                                // 0x00
    char _unk0x04[0x24];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    float f48;                              // 0x48
    float f4C;                              // 0x4C
    float f50;                              // 0x50
};
struct ImGuiContext
{
    char _unk0x00[0x1928];
    float f1928;                            // 0x1928
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
int sub_000000014298C690(void*, void*);   // 0x000000014298C690
float sub_000000014298C6D0(Object_14298C6D0*);   // 0x000000014298C6D0

// 0x00000001429745A0
void sub_00000001429745A0(Object_1429745A0* pArg1, Object_1429745A0_1* pArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    float fLocal2 = pLocal1->f1928 * 1.0f;
    int nLocal3 = sub_000000014298C690(pArg1, pArg2);
    float fLocal4 = pArg2->f14 + (nLocal3 > 0 ? -fLocal2 : 0.0f);
    float fLocal5 = pArg2->f14 + pArg2->f18 + (nLocal3 + 1 < pArg1->n00 ? fLocal2 : 1.0f);
    pArg1->f50 = 0.0f;
    if (pArg1->f4C > fLocal4 || fLocal5 - fLocal4 >= sub_000000014298C6D0((Object_14298C6D0*)(&pArg1->n28)))
    {
        pArg1->f50 = sub_000000014295ECB0(pArg1->f48 - fLocal5, 0.0f);
        pArg1->f4C = fLocal4;
        return;
    }
    if (fLocal5 - sub_000000014298C6D0((Object_14298C6D0*)(&pArg1->n28)) > pArg1->f4C)
    {
        pArg1->f50 = sub_000000014295ECB0(fLocal4 - sub_000000014298C6D0((Object_14298C6D0*)(&pArg1->n28)) - pArg1->f48, 0.0f);
        pArg1->f4C = fLocal5 - sub_000000014298C6D0((Object_14298C6D0*)(&pArg1->n28));
    }
}
