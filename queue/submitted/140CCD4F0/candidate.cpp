// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000140CCD4F0
int sub_0000000140CCD4F0(unsigned char nArg1)
{
    int nLocal1;
    *(unsigned short*)((char*)&nLocal1 + 0) = (unsigned short)(nArg1 % 16);
    *(unsigned short*)((char*)&nLocal1 + 2) = (unsigned short)(nArg1 / 16);
    return nLocal1;
}
