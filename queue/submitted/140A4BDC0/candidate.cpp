// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000140A4BD10(void*, int);   // 0x0000000140A4BD10

// 0x0000000140A4BDC0
void sub_0000000140A4BDC0(void* pArg1, unsigned int nArg2)
{
    int nLocal1 = 0;
    for (; (unsigned long long)(long long)nLocal1 < 4; ++nLocal1)
    {
        sub_0000000140A4BD10(pArg1, nArg2 >> (nLocal1 << 3) & 255);
    }
}
