// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000144345CF0
int sub_0000000144345CF0(void* pArg1)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < 256; ++nLocal2)
    {
        nLocal1 += (short)((unsigned short*)pArg1)[nLocal2] * (short)((unsigned short*)pArg1)[nLocal2];
    }
    return nLocal1;
}
