// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001431FDC50
int sub_00000001431FDC50(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = 1;
    long long nLocal2 = nArg1;
    long long nLocal3 = nArg2;
    unsigned long long nLocal4 = nArg3;
    do
    {
        if (nArg1 < 0)
        {
            nLocal2 = 0 - nLocal2;
            nLocal1 = -nLocal1;
        }
    } while (0);
    do
    {
        if (nArg2 < 0)
        {
            nLocal3 = 0 - nLocal3;
            nLocal1 = -nLocal1;
        }
    } while (0);
    do
    {
        if (nArg3 < 0)
        {
            nLocal4 = 0 - nLocal4;
            nLocal1 = -nLocal1;
        }
    } while (0);
    void* pLocal5 = nLocal4 > 0 ? (void*)((unsigned long long)(nLocal2 * nLocal3) / nLocal4) : (void*)0x7FFFFFFF;
    int nLocal6 = (int)pLocal5;
    return nLocal1 < 0 ? 0 - nLocal6 : nLocal6;
}
