// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_0000000145345940(unsigned char);   // 0x0000000145345940

// 0x00000001434AE350
int sub_00000001434AE350(void* pArg1)
{
    int nLocal2 = 0;
    char nLocal4;
    unsigned char nLocal3;
    while ((nLocal3 = ((unsigned char*)pArg1)[nLocal2], ++nLocal2, nLocal4 = (char)nLocal3, nLocal4 == 96) || nLocal4 == 109 || nLocal4 == 64 || nLocal4 == 5 || nLocal4 == 21 || nLocal4 == 37 || nLocal4 == 11 || nLocal4 == 12 || nLocal4 == 13)
    {
    }
    if (nLocal4)
    {
        int nLocal1 = nLocal2 << 8;
        return nLocal1 | sub_0000000145345940((unsigned char)nLocal4);
    }
    else
    {
        return nLocal2 << 8;
    }
}
