// 0x0000000144A21E30
unsigned long long sub_0000000144A21E30(const char* pArg1)
{
    unsigned long long nLocal1 = 0;
    int nLocal2;
    int nLocal3;
    while (nLocal2 = *pArg1++, nLocal3 = nLocal2, nLocal3 != 0)
    {
        nLocal1 += (nLocal3 & 0xC0) != 0x80;
    }
    return nLocal1;
}
