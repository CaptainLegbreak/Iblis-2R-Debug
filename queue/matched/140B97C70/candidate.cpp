// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_0000000149E93050[];   // 0x0000000149E93050

// 0x0000000140B97C70
int sub_0000000140B97C70()
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 0x400; ++nLocal2)
    {
        if (((long long*)g_0000000149E93050)[nLocal2] && ((long long*)g_0000000149E93050)[nLocal2] != -1)
        {
            ++nLocal1;
        }
    }
    return nLocal1;
}
