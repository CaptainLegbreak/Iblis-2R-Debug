// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001444F93F0(int, int);   // 0x00000001444F93F0

// 0x00000001444F9440
int sub_00000001444F9440(int nArg1, int nArg2)
{
    int nLocal1 = 0;
    int nLocal2;
    while ((nLocal2 = sub_00000001444F93F0(nArg1, 1), nLocal2 >= nArg2))
    {
        ++nLocal1;
        nArg1 = nLocal2;
    }
    return nLocal1;
}
