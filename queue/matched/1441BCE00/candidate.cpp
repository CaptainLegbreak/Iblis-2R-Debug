// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001441BCE00
int sub_00000001441BCE00(unsigned int nArg1)
{
    int nLocal1 = 0;
    while (nArg1)
    {
        nLocal1 += nArg1 & 1;
        nArg1 = nArg1 >> 1;
    }
    return nLocal1;
}
