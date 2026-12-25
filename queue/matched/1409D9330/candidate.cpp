// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001409D9330
int sub_00000001409D9330(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg1 * 110 / (nArg1 + 6);
    nLocal1 = nLocal1 * (nArg3 - nArg2) / 100 + nArg2;
    if (nLocal1 > nArg3)
    {
        return nArg3;
    }
    return nLocal1;
}
