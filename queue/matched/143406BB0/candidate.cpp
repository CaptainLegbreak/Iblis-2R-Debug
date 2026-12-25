// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000143406BB0
unsigned char sub_0000000143406BB0(unsigned short nArg1)
{
    if (nArg1 >= 48 && nArg1 <= 57)
    {
        return (unsigned char)(nArg1 - 48);
    }
    if (nArg1 >= 65 && nArg1 <= 70)
    {
        return (unsigned char)(nArg1 - 55);
    }
    if (nArg1 >= 97 && nArg1 <= 102)
    {
        return (unsigned char)(nArg1 - 87);
    }
    return 255;
}
