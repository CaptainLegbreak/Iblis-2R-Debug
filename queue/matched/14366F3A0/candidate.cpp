// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_14366F3A0)(void*);
typedef void (*Fn_14366F3A0_1)(void*);

extern Fn_14366F3A0_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_14366F3A0 g_0000000149ADA088;   // 0x0000000149ADA088
extern char g_000000014B07BF15[];   // 0x000000014B07BF15
int sub_0000000143689EA0(void*, void*, void*, void*, void*);   // 0x0000000143689EA0

// 0x000000014366F3A0
int sub_000000014366F3A0(char* pArg1, void** pArg2, void** pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    if (pArg1)
        nLocal1 = sub_0000000143689EA0(pArg1, (void*)strlen(pArg1), pArg2 ? &pLocal2 : nullptr, pArg3 ? &pLocal3 : nullptr, nullptr);
    if (nLocal1 == 0)
    {
        if (pArg2)
        {
            if (!pLocal2 && pArg1 && pArg1[0] == 58)
            {
                pLocal2 = g_0000000149ADA088(g_000000014B07BF15);
                if (!pLocal2)
                    nLocal1 = 27;
            }
            do
            {
                gpfn_00000001418A86E8(*pArg2);
                *pArg2 = nullptr;
            } while (0);
            *pArg2 = pLocal2;
        }
        if (pArg3)
        {
            do
            {
                gpfn_00000001418A86E8(*pArg3);
                *pArg3 = nullptr;
            } while (0);
            *pArg3 = pLocal3;
        }
    }
    return nLocal1;
}
