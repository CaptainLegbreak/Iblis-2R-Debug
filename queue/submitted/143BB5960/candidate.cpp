// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000143BB5960
int sub_0000000143BB5960(int nArg1, int nArg2)
{
    int nLocal1 = 0;
    int nLocal2;
    while ((nLocal2 = nArg2, --nArg2, nLocal2))
    {
        nLocal1 = nLocal1 << 1 | nArg1 & 1;
        nArg1 >>= 1;
    }
    return nLocal1;
}
