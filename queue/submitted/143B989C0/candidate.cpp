// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000143B989C0
int sub_0000000143B989C0(int nArg1, int nArg2)
{
    if (nArg1 < 0 || nArg2 < 0)
    {
        return 0;
    }
    if (!nArg2)
    {
        return 1;
    }
    return nArg1 <= 0x7FFFFFFF / nArg2;
}
