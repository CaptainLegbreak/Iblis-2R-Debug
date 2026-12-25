// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

typedef void (*Fn_14367F690)(void*);

extern Fn_14367F690 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void* sub_0000000143666BD0(void*, void*);   // 0x0000000143666BD0
void* sub_000000014369C9A0(void*, void*);   // 0x000000014369C9A0

// 0x000000014367F690
int sub_000000014367F690(void** pArg1, void* pArg2, ...)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = nullptr;
    va_list pLocal3;
    va_start(pLocal3, pArg2);
    pLocal2 = sub_000000014369C9A0(pArg2, pLocal3);
    va_end(pLocal3);
    if (pLocal2)
    {
        pLocal1 = sub_0000000143666BD0(*pArg1, pLocal2);
        if (pLocal1)
            *pArg1 = pLocal1;
        else
            gpfn_00000001418A86E8(pLocal2);
    }
    return pLocal1 ? 0 : 27;
}
