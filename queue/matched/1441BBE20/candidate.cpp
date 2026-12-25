// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern float g_0000000148A22910[];   // 0x0000000148A22910
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001441BBE20
void sub_00000001441BBE20(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5, float* pArg6)
{
    int nLocal1 = nArg5 - nArg4;
    int nLocal2 = nArg3 - nArg2;
    int nLocal3 = sub_0000000143AAECE0(nLocal1);
    int nLocal4 = nLocal1 / nLocal2;
    int nLocal5 = nLocal1 < 0 ? nLocal4 - 1 : nLocal4 + 1;
    int nLocal6 = nArg2;
    int nLocal7 = nArg4;
    int nLocal8 = 0;
    nLocal3 -= sub_0000000143AAECE0(nLocal4 * nLocal2);
    if (nArg1 > nArg3)
        nArg1 = nArg3;
    if (nLocal6 < nArg1)
        pArg6[nLocal6] *= g_0000000148A22910[nLocal7];
    while ((++nLocal6) < nArg1)
    {
        nLocal8 += nLocal3;
        if (nLocal8 >= nLocal2)
        {
            nLocal8 -= nLocal2;
            nLocal7 += nLocal5;
        }
        else
            nLocal7 += nLocal4;
        pArg6[nLocal6] *= g_0000000148A22910[nLocal7];
    }
}
