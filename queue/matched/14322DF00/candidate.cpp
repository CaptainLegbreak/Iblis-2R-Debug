// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



extern unsigned short cff_standard_encoding[];   // 0x0000000148178130

// 0x000000014322DF00
int sub_000000014322DF00(unsigned int nArg1)
{
    int nLocal1;
    if (nArg1 < 256)
    {
        nLocal1 = cff_standard_encoding[nArg1];
    }
    else
    {
        nLocal1 = 0;
    }
    return *(unsigned short*)((char*)&nLocal1 + 0);
}
