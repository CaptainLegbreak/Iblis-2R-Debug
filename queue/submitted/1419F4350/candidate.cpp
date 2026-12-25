// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001419F4350
int ComputeSaveDataHash(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        nLocal1 = (nLocal1 < 0) + ((unsigned char*)pArg1)[nLocal2] + nLocal1 * 2;
    }
    return nLocal1;
}
