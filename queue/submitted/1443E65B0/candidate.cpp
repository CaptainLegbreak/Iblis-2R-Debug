// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A38630[];   // 0x0000000148A38630
int sub_00000001443E63F0(int, int, int);   // 0x00000001443E63F0

// 0x00000001443E65B0
int sub_00000001443E65B0(int nArg1, int nArg2, int nArg3, int nArg4)
{
    if (nArg1 < 40 || nArg1 > 220)
        return 0;
    else if (0 != 1)
        return sub_00000001443E63F0(nArg2, nArg3, 0) < g_0000000148A38630[0] ? 1 : 0;
    else
    {
        int nLocal1 = 0;
        if (nArg4 > 60)
            return 0;
        if (nArg2 == 128 && nArg3 == 128)
            return 0;
        if (nArg2 > 150 && nArg3 < 110)
            return 0;
        for (; nLocal1 < 5; ++nLocal1)
        {
            int nLocal2 = sub_00000001443E63F0(nArg2, nArg3, nLocal1);
            if (nLocal2 < g_0000000148A38630[nLocal1 + 1])
            {
                if (nArg1 < 60 && nLocal2 > (g_0000000148A38630[nLocal1 + 1] >> 2) * 3)
                    return 0;
                else if (nArg4 > 25 && nLocal2 > g_0000000148A38630[nLocal1 + 1] >> 1)
                    return 0;
                else
                    return 1;
            }
            if (nLocal2 > g_0000000148A38630[nLocal1 + 1] << 3)
                return 0;
        }
        return 0;
    }
}
