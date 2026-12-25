// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001436BD910(void*, void*);   // 0x00000001436BD910

// 0x00000001436BD7D0
unsigned long long sub_00000001436BD7D0(void* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = 0xFFFFFFFFFFFFFFFFULL;
    int nLocal2 = sub_00000001436BD910(pArg1, &nLocal1);
    if (!nLocal2)
    {
        if (nLocal1 == -1)
        {
            ++nLocal1;
        }
        return nLocal1;
    }
    return 0xFFFFFFFFFFFFFFFFULL;
}
