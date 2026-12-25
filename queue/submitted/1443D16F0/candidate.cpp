// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443D16F0;
struct Object_1443D16F0_1;
struct Object_1443D16F0
{
    short* p00;                             // 0x00
    short* p08;                             // 0x08
    char _unk0x10[0x8];
    short* p18;                             // 0x18
    char _unk0x20[0x8];
    char* p28;                              // 0x28
    char _unk0x30[0x8];
};
struct Object_1443D16F0_1
{
    char _unk0x00[0x860];
    Object_1443D16F0 at860[1];              // 0x860
};

extern int g_0000000148A396E0[];   // 0x0000000148A396E0

// 0x00000001443D16F0
void sub_00000001443D16F0(Object_1443D16F0_1* pArg1, int nArg2, unsigned char* pArg3, unsigned char* pArg4)
{
    int nLocal1 = 0;
    Object_1443D16F0* pLocal2 = &pArg1->at860[24];
    if (pLocal2->p18[0] >= 35 && pLocal2->p18[1] >= 35)
        return;
    int nLocal3 = 0;
    for (; nLocal3 < *pLocal2->p28; ++nLocal3)
    {
        int nLocal4 = pLocal2->p08[g_0000000148A396E0[nLocal3]];
        nLocal1 += nLocal4 >= 0 ? nLocal4 : -nLocal4;
        if (nLocal1 >= 35)
            return;
    }
    if (nLocal1 < 35)
    {
        nLocal3 = 0;
        for (; nLocal3 < *pLocal2->p28; ++nLocal3)
        {
            int nLocal5 = g_0000000148A396E0[nLocal3];
            pLocal2->p00[nLocal5] = 0;
            pLocal2->p08[nLocal5] = 0;
        }
        *pLocal2->p28 = 0;
        int nLocal6;
        if (*pLocal2->p28 != (nArg2 == 0 ? 1 : 0))
            nLocal6 = 1;
        else
            nLocal6 = 0;
        *pArg4 = (unsigned char)nLocal6;
        *pArg3 = (unsigned char)nLocal6;
    }
}
