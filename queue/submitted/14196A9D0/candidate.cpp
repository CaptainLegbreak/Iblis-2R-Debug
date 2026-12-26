// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" double floor(double);

// 0x000000014196A9D0
int sub_000000014196A9D0(int nArg1, int nArg2, int nArg3)
{
    int nLocal2 = nArg1;
    if (!nLocal2)
    {
        return 0;
    }
    if (nLocal2 < 0)
    {
        ++nLocal2;
    }
    int nLocal3;
    if (nArg2 > 2)
    {
        nLocal3 = nArg2 + 1;
    }
    else
    {
        --nLocal2;
        nLocal3 = nArg2 + 13;
    }
    int nLocal1 = (int)(floor(365.25 * (double)nLocal2) + floor(30.6001 * (double)nLocal3) + (double)nArg3 + 1720995.0);
    if (nArg3 + (nArg2 + nArg1 * 12) * 31 >= 0x8FC1D)
    {
        int nLocal4 = (int)(0.01 * (double)nLocal2);
        nLocal1 += 2 - nLocal4 + (int)(0.25 * (double)nLocal4);
    }
    return nLocal1;
}
