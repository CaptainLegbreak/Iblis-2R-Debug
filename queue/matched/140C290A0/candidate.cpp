// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000140924DB0(unsigned char, int);   // 0x0000000140924DB0
int sub_0000000140C2F160(int, int, int);   // 0x0000000140C2F160

// 0x0000000140C290A0
int sub_0000000140C290A0(unsigned char nArg1, int nArg2, int nArg3)
{
    if (nArg3 <= 0)
    {
        return nArg3;
    }
    int nLocal1 = sub_0000000140924DB0(nArg1, nArg2);
    int nLocal2 = sub_0000000140924DB0(nArg1, 0);
    nArg3 = sub_0000000140C2F160(nArg3, nLocal1, nLocal2);
    return nArg3;
}
