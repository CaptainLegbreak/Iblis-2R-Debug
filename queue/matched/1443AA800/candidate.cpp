// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001443AA800
void sub_00000001443AA800(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    int nLocal1 = nArg4 * (0x10000 - nArg7);
    int nLocal2 = nArg5 * (0x10000 - nArg7);
    int nLocal3 = nArg6 * (0x10000 - nArg7);
    pArg1 = &((char*)pArg1)[nArg8 * 2 + 2];
    int nLocal4 = 0;
    int nLocal5;
    for (; nLocal4 < 12; ++nLocal4)
    {
        nLocal5 = 0;
        for (; nLocal5 < 12; ++nLocal5)
        {
            ((unsigned char*)pArg1)[nLocal5] = (unsigned char)(((unsigned char*)pArg1)[nLocal5] * nArg7 + nLocal1 >> 16);
        }
        pArg1 = &((char*)pArg1)[nArg8];
    }
    nArg8 >>= 1;
    pArg2 = &((char*)pArg2)[nArg8 + 1];
    pArg3 = &((char*)pArg3)[nArg8 + 1];
    nLocal4 = 0;
    for (; nLocal4 < 6; ++nLocal4)
    {
        nLocal5 = 0;
        for (; nLocal5 < 6; ++nLocal5)
        {
            ((unsigned char*)pArg2)[nLocal5] = (unsigned char)(((unsigned char*)pArg2)[nLocal5] * nArg7 + nLocal2 >> 16);
            ((unsigned char*)pArg3)[nLocal5] = (unsigned char)(((unsigned char*)pArg3)[nLocal5] * nArg7 + nLocal3 >> 16);
        }
        pArg2 = &((char*)pArg2)[nArg8];
        pArg3 = &((char*)pArg3)[nArg8];
    }
}
