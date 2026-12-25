// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001431FBA80
long FT_DivFix(long nArg1, long nArg2)
{
    int nLocal1 = 1;
    long long nLocal2 = nArg1;
    unsigned long long nLocal3 = nArg2;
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
    void* pLocal4 = nLocal3 > 0 ? (void*)(((nLocal2 << 16) + (nLocal3 >> 1)) / nLocal3) : (void*)0x7FFFFFFF;
    int nLocal5 = (int)pLocal4;
    return nLocal1 < 0 ? 0 - nLocal5 : nLocal5;
}
