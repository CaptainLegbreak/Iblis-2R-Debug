// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B70960;
struct Object_140B70960_1;
struct Object_140B70960_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x18];
};
struct Object_140B70960
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};

extern Object_140B70960 g_0000000145CFD2E0[];   // 0x0000000145CFD2E0
extern Object_140B70960_1 g_0000000145CFD4A0[];   // 0x0000000145CFD4A0

// 0x0000000140B70960
int sub_0000000140B70960(int nArg1, long long nArg2, unsigned char nArg3)
{
    for (int nLocal1 = 0; nLocal1 < 37; ++nLocal1)
    {
        if ((&g_0000000145CFD2E0[nLocal1])->an00[0] == nArg1)
        {
            int nLocal2 = (&g_0000000145CFD2E0[nLocal1])->an00[1];
            int nLocal3 = (&g_0000000145CFD2E0[nLocal1])->an00[2];
            int nLocal4 = (int)((unsigned long long)(nArg2 & 0x3F00000) >> 20);
            int nLocal5 = (int)((unsigned long long)(nArg2 & 0xFF00) >> 8);
            for (int nLocal6 = nLocal2; nLocal6 <= nLocal3; ++nLocal6)
            {
                if (nLocal4 == (&g_0000000145CFD4A0[nLocal6])->an00[0] && nLocal5 == (&g_0000000145CFD4A0[nLocal6])->an00[1] && nArg3 == ((&g_0000000145CFD4A0[nLocal6])->an00[2] != 0 ? 1 : 0))
                    return nLocal6;
            }
        }
    }
    return -1;
}
