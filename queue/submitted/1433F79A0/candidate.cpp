// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001433F79A0
char sub_00000001433F79A0(int nArg1)
{
    if (nArg1 & 0xFFFFDF50)
    {
        return 0;
    }
    return (char)((nArg1 > 13 || nArg1 < 10) && nArg1 != 133 && nArg1 != 0x2028 && nArg1 != 0x2029 ? false : true);
}
