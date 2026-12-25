// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014430B870
void sub_000000014430B870(void* pArg1, unsigned long long nArg2, int nArg3, void* pArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        memcpy(pArg1, pArg4, (long long)nArg3);
        pArg1 = (char*)pArg1 + nArg2;
    }
}
