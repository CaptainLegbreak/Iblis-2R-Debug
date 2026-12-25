// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14533B6B0)(void*, void*, void*, void*);
typedef void (*Fn_14533B6B0_1)(void*, void*, int, int, void*);
struct Object_14533B6B0;
struct Object_14533B6B0_1;
struct Object_14533B6B0_2;
struct Object_14533B6B0_3;
struct Object_14533B6B0_3
{
    Object_14533B6B0_3* p00;                // 0x00
    void* p08;                              // 0x08
    Fn_14533B6B0_1 p10;                     // 0x10
    char _unk0x18[0xC];
    int an24[1];                            // 0x24
    char _unk0x28[0x8];
    Object_14533B6B0_2* p30;                // 0x30
};
struct Object_14533B6B0_2
{
    Object_14533B6B0_1* p00;                // 0x00
    char _unk0x08[0x20];
    int n28;                                // 0x28
    char _unk0x2C[0x2C];
    Object_14533B6B0_3* p58;                // 0x58
};
struct Object_14533B6B0_1
{
    Object_14533B6B0_1* p00;                // 0x00
    char _unk0x08[0x18];
    int an20[1];                            // 0x20
    char _unk0x24[0x1C];
    Fn_14533B6B0 p40;                       // 0x40
};
struct Object_14533B6B0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int an10[1];                            // 0x10
    char _unk0x14[0x8];
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
};

extern char g_0000000149CF5540[];   // 0x0000000149CF5540
extern char g_0000000149CF5568[];   // 0x0000000149CF5568
extern char g_0000000149CF55A0[];   // 0x0000000149CF55A0
void sub_00000001453398B0(void*, char const*, ...);   // 0x00000001453398B0

// 0x000000014533B6B0
void sub_000000014533B6B0(Object_14533B6B0_2* pArg1, Object_14533B6B0* pArg2, void* pArg3, void* pArg4)
{
    if (pArg2->n0C != 69)
    {
        Object_14533B6B0_1* pLocal1 = pArg1->p00;
        while (pLocal1 && (pLocal1->an20[0] != pArg2->an10[0] || pLocal1->an20[1] != pArg2->an10[1]))
        {
            pLocal1 = pLocal1->p00;
        }
        if (pLocal1 && pLocal1->p40)
            pLocal1->p40(pLocal1, pArg2, pArg3, pArg4);
        return;
    }
    else
    {
        Object_14533B6B0_3* pLocal2 = pArg1->p58;
        for (; pLocal2; pLocal2 = pLocal2->p00)
        {
            if (pLocal2->an24[0] == pArg2->an10[0] && pLocal2->an24[1] == pArg2->an10[1])
                break;
        }
        if (!pLocal2)
        {
            sub_00000001453398B0((void*)1000, (char const*)g_0000000149CF5540);
            return;
        }
        if (pLocal2->p30 != pArg1)
        {
            sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF5568, pLocal2->p30, pArg1);
            return;
        }
        if (pArg1->n28 == 1)
        {
            pLocal2->p10(pLocal2->p30, pLocal2, pArg2->n1C, pArg2->n24, pLocal2->p08);
            return;
        }
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF55A0);
        pLocal2->p10(pLocal2->p30, pLocal2, 0, -65537, pLocal2->p08);
    }
}
