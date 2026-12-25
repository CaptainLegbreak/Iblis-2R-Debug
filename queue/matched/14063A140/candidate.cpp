// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000140491100(void*, int);   // 0x0000000140491100

// 0x000000014063A140
int sub_000000014063A140(void* pArg1, int nArg2, int nArg3)
{
    if (nArg2 >= nArg3)
    {
        return nArg2;
    }
    return sub_0000000140491100(pArg1, nArg3 - nArg2 + 1) + nArg2;
}
