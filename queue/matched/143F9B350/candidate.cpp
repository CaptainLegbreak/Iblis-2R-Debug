// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000143F9B350
int sub_0000000143F9B350(int nArg1)
{
    nArg1 = nArg1 / 256;
    return nArg1 > 255 ? 255 : (nArg1 < 0 ? 0 : nArg1);
}
