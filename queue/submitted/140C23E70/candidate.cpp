// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000140C23E70
int sub_0000000140C23E70(int nArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg2;
    if (nLocal1 > 0)
    {
        nLocal1 += nArg3;
    }
    else
    {
        nLocal1 = nArg3 + nArg1;
        if (nArg4 > 1)
        {
            nLocal1 = nLocal1 / nArg4;
        }
    }
    return nLocal1;
}
