// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000140E79E80
int SKILLITEM_PercentWithMinimum(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg1 * nArg2 / 100;
    if (nLocal1 < nArg3)
    {
        nLocal1 = nArg3;
    }
    return nLocal1;
}
