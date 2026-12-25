// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x000000014450EC00
int sub_000000014450EC00(int nArg1, int nArg2)
{
    if (nArg1 > nArg2 << 1)
    {
        return nArg1;
    }
    else
    {
        if (nArg1 >= nArg2)
        {
            return nArg1 - nArg2 << 1;
        }
        else
        {
            return (nArg2 - nArg1) * 2 - 1;
        }
    }
}
