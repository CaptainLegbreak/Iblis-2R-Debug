// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000140C0A440(void*, void*, int);   // 0x0000000140C0A440
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BAD330
int sub_0000000140BAD330(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 >= 1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            int nLocal3 = 100;
            sub_0000000140C0A440(pArg1, pArg2, nLocal3);
        }
        return 1;
    }
    return 0;
}
