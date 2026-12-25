// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000145D07B90[];   // 0x0000000145D07B90
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0

// 0x0000000140BB8800
int sub_0000000140BB8800(void* pArg1)
{
    int nLocal2 = 0;
    nLocal2 = 254;
    int nLocal1 = 0;
    for (; nLocal1 < nLocal2; ++nLocal1)
    {
        if (!sub_0000000143776CB0((void*)((long long*)g_0000000145D07B90)[nLocal1], pArg1))
        {
            return nLocal1;
        }
    }
    return -1;
}
