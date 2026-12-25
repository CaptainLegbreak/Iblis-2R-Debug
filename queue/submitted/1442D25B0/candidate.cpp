// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001442D25B0
int sub_00000001442D25B0(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 16; ++nLocal2)
    {
        int nLocal3 = (short)((unsigned short*)pArg1)[nLocal2] - (short)((unsigned short*)pArg2)[nLocal2];
        nLocal1 += nLocal3 * nLocal3;
    }
    return nLocal1;
}
