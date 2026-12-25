// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000144F1D6B0
unsigned char sub_0000000144F1D6B0(unsigned char nArg1)
{
    int nLocal1;
    if (nArg1 > 97)
    {
        nLocal1 = nArg1;
    }
    else
    {
        nLocal1 = nArg1 >= 85 ? 85 : (nArg1 >= 72 ? 72 : (nArg1 >= 59 ? 59 : (nArg1 >= 46 ? 46 : 33)));
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal1 + 0));
}
