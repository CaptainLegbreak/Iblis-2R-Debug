// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A4AE90[];   // 0x0000000148A4AE90
extern int g_0000000148A4AEA8;   // 0x0000000148A4AEA8
extern int g_0000000148A4AEAC;   // 0x0000000148A4AEAC
int sub_00000001444FE850(int, int, int);   // 0x00000001444FE850

// 0x00000001444FE560
int sub_00000001444FE560(unsigned char nArg1, unsigned char nArg2, unsigned char nArg3, int nArg4)
{
    if (nArg1 < g_0000000148A4AEA8 || nArg1 > g_0000000148A4AEAC)
        return 0;
    else if (0)
        return sub_00000001444FE850(nArg2, nArg3, 0) < g_0000000148A4AE90[0] ? 1 : 0;
    else
    {
        int nLocal1 = 0;
        if (nArg2 == 128 && nArg3 == 128)
            return 0;
        if (nArg2 > 150 && nArg3 < 110)
            return 0;
        for (; nLocal1 < 5; ++nLocal1)
        {
            int nLocal2 = sub_00000001444FE850(nArg2, nArg3, nLocal1);
            if (nLocal2 < g_0000000148A4AE90[nLocal1 + 1])
            {
                if (nArg1 < 60 && nLocal2 > (g_0000000148A4AE90[nLocal1 + 1] >> 2) * 3)
                    return 0;
                else if (nArg4 == 0 && nLocal2 > g_0000000148A4AE90[nLocal1 + 1] >> 1)
                    return 0;
                else
                    return 1;
            }
            if (nLocal2 > g_0000000148A4AE90[nLocal1 + 1] << 3)
                return 0;
        }
        return 0;
    }
}
