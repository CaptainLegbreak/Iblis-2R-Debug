// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143474E50
void* sub_0000000143474E50(void** pArg1, int nArg2)
{
    if (nArg2 > 0)
    {
        void* pLocal1 = sub_000000014533DA20((void*)((long long)nArg2 << 2));
        if (pLocal1)
        {
            memset(pLocal1, 0, (long long)nArg2 << 2);
            sub_000000014533DB30(*pArg1);
            *pArg1 = pLocal1;
        }
        return pLocal1;
    }
    else
        return nullptr;
}
