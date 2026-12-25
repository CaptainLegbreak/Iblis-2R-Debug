// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000140E048A0
int sub_0000000140E048A0(int nArg1, int nArg2)
{
    if (nArg2)
    {
        if (nArg1 > 0x7FFFFFFF / nArg2)
        {
            return (nArg1 >> 12) * nArg2;
        }
        else
        {
            return nArg1 * nArg2 >> 12;
        }
    }
    return 0;
}
