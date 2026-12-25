// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_0000000145345910(char);   // 0x0000000145345910

// 0x00000001434AE2A0
int sub_00000001434AE2A0(void* pArg1)
{
    int nLocal1 = 0;
    char nLocal3;
    unsigned char nLocal2;
    while ((nLocal2 = ((unsigned char*)pArg1)[nLocal1], ++nLocal1, nLocal3 = (char)nLocal2, nLocal3 == 45) || nLocal3 == 95 || nLocal3 == 32 || (nLocal3 >= 9 && nLocal3 <= 13))
    {
    }
    if (nLocal3)
    {
        int nLocal4 = nLocal1 << 8;
        return nLocal4 | sub_0000000145345910(nLocal3);
    }
    else
    {
        return nLocal1 << 8;
    }
}
