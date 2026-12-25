// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_0000000149E93050[];   // 0x0000000149E93050

// 0x0000000140B9B2D0
void sub_0000000140B9B2D0(void* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 0x400; ++nLocal1)
    {
        if ((void*)((long long*)g_0000000149E93050)[nLocal1] == pArg1)
        {
            ((long long*)g_0000000149E93050)[nLocal1] = 0;
        }
    }
}
