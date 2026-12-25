// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_000000014824CED8;   // 0x000000014824CED8
extern unsigned long long g_000000014824CEE0;   // 0x000000014824CEE0
void* sub_0000000143718840(void*, void*);   // 0x0000000143718840

// 0x00000001437189C0
void* sub_00000001437189C0(void* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    if (pArg1)
    {
        void* pLocal2 = sub_0000000143718840(pArg1, pArg2);
        if (pLocal2 < (void*)g_000000014824CEE0)
        {
            pLocal1 = pLocal2 > g_000000014824CED8 ? pLocal2 : g_000000014824CED8;
        }
    }
    return pLocal1;
}
