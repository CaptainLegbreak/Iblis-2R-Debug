// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned int g_0000000148A46BF4;   // 0x0000000148A46BF4
void sub_00000001444AC400(int, int*, int*);   // 0x00000001444AC400

// 0x00000001444AA630
void sub_00000001444AA630(int nArg1, int nArg2, int nArg3, int* pArg4, long long* pArg5)
{
    if (nArg1 == 0)
    {
        *pArg4 = 0;
        *pArg5 = 0;
        return;
    }
    unsigned long long nLocal1 = (((unsigned long long)(unsigned int)nArg3 * (unsigned long long)(unsigned int)nArg3 << nArg2 + 10) + (unsigned long long)((unsigned int)nArg1 >> 1)) / (unsigned long long)(unsigned int)nArg1;
    int nLocal2 = (int)(nLocal1 < (unsigned long long)g_0000000148A46BF4 ? nLocal1 : g_0000000148A46BF4);
    int nLocal3;
    int nLocal4;
    sub_00000001444AC400(nLocal2, &nLocal4, &nLocal3);
    *pArg4 = (nLocal4 << nArg2) + 1 >> 1;
    *pArg5 = (long long)((unsigned long long)(unsigned int)nArg1 * (long long)nLocal3 + 512) >> 10;
}
