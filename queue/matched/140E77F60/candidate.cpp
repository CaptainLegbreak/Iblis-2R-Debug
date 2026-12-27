// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



extern int g_0000000145D70980[];   // 0x0000000145D70980

// 0x0000000140E77F60
int sub_0000000140E77F60(unsigned char nArg1, int nArg2)
{
    if (nArg1 <= 0)
    {
        return 0;
    }
    if (nArg2 < 2)
    {
        return 0;
    }
    if (nArg2 < 9)
    {
        return g_0000000145D70980[nArg2];
    }
    return g_0000000145D70980[8] + nArg2 * 8 - 72;
}
