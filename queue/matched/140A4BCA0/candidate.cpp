// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


unsigned char sub_0000000140A4BC00(void*);   // 0x0000000140A4BC00

// 0x0000000140A4BCA0
int sub_0000000140A4BCA0(void* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; (unsigned long long)(long long)nLocal2 < 4; ++nLocal2)
    {
        nLocal1 |= sub_0000000140A4BC00(pArg1) << (nLocal2 << 3);
    }
    return nLocal1;
}
