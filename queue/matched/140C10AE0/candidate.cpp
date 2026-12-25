// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000140C10AE0
int ITEMS_GetDiminishedMagicFind(int nArg1, int nArg2, int nArg3)
{
    if (nArg1 <= 110)
    {
        return nArg1;
    }
    nArg1 -= 100;
    return nArg1 * nArg2 / (nArg1 + nArg3) + 100;
}
