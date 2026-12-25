// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418CBE20;
struct Object_1418CBE20_1;
struct Object_1418CBE20_1
{
    char _unk0x00[0x10];
    Object_1418CBE20* ap10[1];              // 0x10
};
struct Object_1418CBE20
{
    Object_1418CBE20* p00;                  // 0x00
};

extern int g_0000000145FF9B50[];   // 0x0000000145FF9B50

// 0x00000001418CBE20
int sub_00000001418CBE20(Object_1418CBE20_1* pArg1)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 15; ++nLocal2)
    {
        Object_1418CBE20* pLocal3 = pArg1->ap10[nLocal2];
        int nLocal4 = g_0000000145FF9B50[nLocal2];
        while (pLocal3)
        {
            nLocal1 += nLocal4;
            pLocal3 = pLocal3->p00;
        }
    }
    return nLocal1;
}
