// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B69050;
struct Object_140B69050_1;
struct Object_140B69050_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x14];
};
struct Object_140B69050
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    int* p18;                               // 0x18
    char _unk0x20[0x1D8];
    int n1F8;                               // 0x1F8
};

extern Object_140B69050_1 g_0000000145CFCD00[];   // 0x0000000145CFCD00

// 0x0000000140B69050
void sub_0000000140B69050(Object_140B69050* pArg1, int nArg2, int* pArg3)
{
    if (pArg1->n00 != 3)
        return;
    int* pLocal1 = pArg1->p18;
    for (int nLocal2 = 0; nLocal2 < 15; ++nLocal2)
    {
        if ((pArg1->n1F8 == (&g_0000000145CFCD00[nLocal2])->an00[0] || (&g_0000000145CFCD00[nLocal2])->an00[0] == 0) && pArg1->n1F8 != (&g_0000000145CFCD00[nLocal2])->an00[1] && pArg1->n1F8 != (&g_0000000145CFCD00[nLocal2])->an00[2] && pArg3[nArg2] == (&g_0000000145CFCD00[nLocal2])->an00[3] && pArg3[nArg2 + 1] == (&g_0000000145CFCD00[nLocal2])->an00[4])
            *pLocal1 |= (&g_0000000145CFCD00[nLocal2])->an00[5];
    }
}
