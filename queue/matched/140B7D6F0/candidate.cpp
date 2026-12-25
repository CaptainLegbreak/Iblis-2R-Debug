// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000140B7D6F0
int sub_0000000140B7D6F0(int nArg1, int nArg2)
{
    int nLocal1 = *(unsigned short*)&nArg1 - *(unsigned short*)&nArg2;
    int nLocal2 = *(unsigned short*)((char*)&nArg1 + 2) - *(unsigned short*)((char*)&nArg2 + 2);
    return nLocal1 * nLocal1 + nLocal2 * nLocal2;
}
