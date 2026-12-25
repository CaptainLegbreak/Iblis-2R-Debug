// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_143668E20)(void*);
typedef void* (*Fn_143668E20_1)(void*);

extern Fn_143668E20 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_143668E20_1 g_0000000149ADA088;   // 0x0000000149ADA088

// 0x0000000143668E20
int sub_0000000143668E20(void** pArg1, void* pArg2)
{
    do
    {
        gpfn_00000001418A86E8(*pArg1);
        *pArg1 = nullptr;
    } while (0);
    if (pArg2)
    {
        void* pLocal1 = g_0000000149ADA088(pArg2);
        void* pLocal2;
        if (pLocal1 && (pLocal2 = (void*)strlen((const char*)pLocal1)) > (void*)0x7A1200)
        {
            gpfn_00000001418A86E8(pLocal1);
            return 43;
        }
        if (!pLocal1)
            return 27;
        *pArg1 = pLocal1;
    }
    return 0;
}
