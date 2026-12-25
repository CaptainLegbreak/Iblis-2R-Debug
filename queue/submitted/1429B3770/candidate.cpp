// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001429B3770
int sub_00000001429B3770(unsigned int nArg1)
{
    if (nArg1 < 128)
    {
        return 1;
    }
    if (nArg1 < 0x800)
    {
        return 2;
    }
    if (nArg1 < 0x10000)
    {
        return 3;
    }
    if (nArg1 <= 0x10FFFF)
    {
        return 4;
    }
    return 3;
}
