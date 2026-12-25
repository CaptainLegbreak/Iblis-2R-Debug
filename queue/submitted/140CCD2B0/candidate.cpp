// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001409D58B0(void*, void*, int, int);   // 0x00000001409D58B0

// 0x0000000140CCD2B0
int sub_0000000140CCD2B0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = 0;
    if (pArg1 && pArg2)
    {
        nLocal1 = sub_00000001409D58B0(pArg1, pArg2, nArg3, nArg4) != sub_00000001409D58B0(pArg1, pArg2, nArg5, nArg6);
    }
    return nLocal1;
}
