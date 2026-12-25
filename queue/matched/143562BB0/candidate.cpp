// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000143562BB0
int sub_0000000143562BB0(int nArg1, int nArg2)
{
    return !nArg2 ? 1 : nArg1 * sub_0000000143562BB0(nArg1, nArg2 - 1);
}
