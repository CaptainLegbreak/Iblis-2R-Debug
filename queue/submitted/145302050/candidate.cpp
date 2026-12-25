// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000145302050
void sub_0000000145302050(void* pArg1, void* pArg2, unsigned short nArg3)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        ((unsigned char*)pArg2)[(2 - nLocal1) - 1] = (unsigned char)(nArg3 & 255);
        nArg3 >>= 8;
    }
}
