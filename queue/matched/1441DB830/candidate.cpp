// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

double sub_00000001441DB790(double, double);   // 0x00000001441DB790

// 0x00000001441DB830
int sub_00000001441DB830(double* pArg1, int nArg2, int nArg3, int nArg4)
{
    double dLocal1 = 0.2402265069591007 / (double)(unsigned int)nArg3;
    unsigned int nLocal2 = 0;
    double dLocal3 = 4294967295.0;
    unsigned int nLocal4 = 0;
    for (int nLocal5 = 1; nLocal4 < nArg2; ++nLocal4, ++nLocal5)
    {
        double dLocal6 = sub_00000001441DB790(pArg1[(unsigned long long)nLocal4], dLocal1) * (double)(unsigned int)(nArg3 - nLocal5) + (double)(unsigned int)(nLocal5 * nArg4);
        if (dLocal3 > dLocal6)
        {
            nLocal2 = nLocal4;
            dLocal3 = dLocal6;
        }
    }
    return nLocal2 + 1;
}
