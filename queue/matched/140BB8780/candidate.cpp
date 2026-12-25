// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000145D07AA0[];   // 0x0000000145D07AA0
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0

// 0x0000000140BB8780
int sub_0000000140BB8780(void* pArg1)
{
    if (!pArg1)
    {
        return -1;
    }
    int nLocal2 = 0;
    nLocal2 = 13;
    int nLocal1 = 0;
    for (; nLocal1 < nLocal2; ++nLocal1)
    {
        if (!sub_0000000143776CB0((void*)((long long*)g_0000000145D07AA0)[nLocal1], pArg1))
        {
            return nLocal1;
        }
    }
    return -1;
}
