// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x000000014321DD60
int sub_000000014321DD60(void* pArg1, int nArg2, int nArg3)
{
    pArg1 = pArg1;
    int nLocal1;
    if (nArg2 >= 0)
    {
        nLocal1 = nArg2 + nArg3 & 0xFFFFFFC0;
        if (nLocal1 < 0)
        {
            nLocal1 = 0;
        }
    }
    else
    {
        nLocal1 = 0 - (nArg3 - nArg2 & 0xFFFFFFC0);
        if (nLocal1 > 0)
        {
            nLocal1 = 0;
        }
    }
    return nLocal1;
}
