// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001481F64E0[];   // 0x00000001481F64E0

// 0x00000001434ADE10
int sub_00000001434ADE10(int nArg1)
{
    int nLocal1 = 1;
    for (int nLocal2 = g_00000001481F64E0[0]; nLocal2 > 0; --nLocal2)
    {
        int nLocal3 = g_00000001481F64E0[nLocal1];
        int nLocal4 = g_00000001481F64E0[nLocal1 + 1];
        nLocal1 += 2;
        if (nArg1 < nLocal3)
            break;
        if (nArg1 < nLocal4)
            return (nArg1 - nLocal3) * 2 + nLocal1;
        nLocal1 = (nLocal4 - nLocal3) * 2 + nLocal1;
    }
    return 0;
}
