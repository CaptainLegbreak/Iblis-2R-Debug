// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void sub_00000001439D5C90(void*);   // 0x00000001439D5C90
void* sub_00000001439D5DF0(void*, void*);   // 0x00000001439D5DF0
void* sub_00000001439D9340(void*, void*, void*, int);   // 0x00000001439D9340

// 0x00000001439D5D40
void* sub_00000001439D5D40(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    void* pLocal1;
    if (pArg2 > (void*)32)
    {
        pLocal1 = sub_00000001439D5DF0(pArg2, pArg3);
        if (!(nArg5 & 1))
            memcpy(pLocal1, pArg1, (unsigned long long)(pArg4 < pArg3 ? pArg4 : pArg3));
        sub_00000001439D5C90(pArg1);
    }
    else
        pLocal1 = sub_00000001439D9340(pArg1, pArg3, pArg4, nArg5);
    return pLocal1;
}
