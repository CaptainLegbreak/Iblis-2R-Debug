// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000143858520(int, int);   // 0x0000000143858520

// 0x0000000143958710
int sub_0000000143958710(int nArg1, int nArg2, int nArg3)
{
    int nLocal2 = sub_0000000143858520(nArg2, nArg1);
    int nLocal1 = sub_0000000143858520(nArg3, nArg1);
    return nLocal1 - nLocal2 + (nLocal2 * nArg1 < nArg2 ? 0 : 1);
}
