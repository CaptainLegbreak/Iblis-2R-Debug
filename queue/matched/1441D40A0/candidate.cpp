// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001441D40A0
void sub_00000001441D40A0(float* pArg1, int nArg2, int nArg3, float* pArg4)
{
    unsigned int nLocal1 = nArg2 - nArg3;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        pArg4[(unsigned long long)nLocal2] = 0.0f;
    }
    unsigned int nLocal3 = 0;
    float fLocal4;
    for (; nLocal3 <= nLocal1; ++nLocal3)
    {
        fLocal4 = pArg1[(unsigned long long)nLocal3];
        nLocal2 = 0;
        for (; nLocal2 < nArg3; ++nLocal2)
        {
            pArg4[(unsigned long long)nLocal2] += fLocal4 * pArg1[(unsigned long long)(nLocal3 + nLocal2)];
        }
    }
    for (; nLocal3 < nArg2; ++nLocal3)
    {
        fLocal4 = pArg1[(unsigned long long)nLocal3];
        nLocal2 = 0;
        for (; nLocal2 < nArg2 - nLocal3; ++nLocal2)
        {
            pArg4[(unsigned long long)nLocal2] += fLocal4 * pArg1[(unsigned long long)(nLocal3 + nLocal2)];
        }
    }
}
