// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436C6C30)(void*, void*);
typedef void (*Fn_1436C6C30_1)(void*);

extern Fn_1436C6C30_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_1436C6C30 g_0000000149ADA080;   // 0x0000000149ADA080
extern "C" __declspec(dllimport) int GetEnvironmentVariableA(void*, void*, int);

// 0x00000001436C6C30
void* sub_00000001436C6C30(void* pArg1)
{
    void* pLocal1 = nullptr;
    unsigned int nLocal2 = 1;
    unsigned int nLocal3 = 0x8000;
    for (;;)
    {
        void* pLocal4 = g_0000000149ADA080(pLocal1, (void*)(unsigned long long)nLocal2);
        if (!pLocal4)
        {
            gpfn_00000001418A86E8(pLocal1);
            return nullptr;
        }
        pLocal1 = pLocal4;
        unsigned int nLocal5 = nLocal2;
        nLocal2 = GetEnvironmentVariableA(pArg1, pLocal1, nLocal5);
        if (nLocal2 == 0 || nLocal2 == nLocal5 || nLocal2 > nLocal3)
        {
            gpfn_00000001418A86E8(pLocal1);
            return nullptr;
        }
        if (nLocal2 < nLocal5)
            return pLocal1;
    }
}
