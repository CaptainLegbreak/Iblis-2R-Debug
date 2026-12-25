// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001481F64E0[];   // 0x00000001481F64E0

// 0x00000001434ADED0
int sub_00000001434ADED0(int nArg1, int nArg2)
{
    if (nArg1 == 0)
        return 0;
    ++nArg1;
    int nLocal1 = g_00000001481F64E0[nArg1];
    ++nArg1;
    int nLocal2 = nLocal1;
    if (nLocal2 < 16)
    {
        for (; nLocal2 > 0; --nLocal2)
        {
            int nLocal3 = g_00000001481F64E0[nArg1];
            int nLocal4 = g_00000001481F64E0[nArg1 + 1];
            nArg1 += 2;
            if (nArg2 < nLocal3)
                break;
            if (nArg2 < nLocal4)
                return g_00000001481F64E0[nArg1 + nArg2 - nLocal3];
            nArg1 += nLocal4 - nLocal3;
        }
    }
    else
    {
        int nLocal5 = nArg1;
        int nLocal6 = nArg1 + nLocal2 - 16;
        do
        {
            int nLocal7 = g_00000001481F64E0[nArg1];
            if (nArg2 < nLocal7)
                break;
            if (nArg2 == nLocal7)
                return g_00000001481F64E0[nLocal6 + nArg1 - nLocal5];
            ++nArg1;
        } while (nArg1 < nLocal6);
    }
    return 0;
}
