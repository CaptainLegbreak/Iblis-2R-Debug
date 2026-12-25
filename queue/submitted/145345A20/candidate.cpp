// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void* sub_00000001453459B0(void*);   // 0x00000001453459B0

// 0x0000000145345A20
void* sub_0000000145345A20(void* pArg1, int nArg2)
{
    unsigned char* pLocal1;
    if (nArg2 < 0)
        pLocal1 = (unsigned char*)sub_00000001453459B0(pArg1);
    else
    {
        pLocal1 = (unsigned char*)sub_000000014533DA20((void*)(long long)(nArg2 + 1));
        if (pLocal1)
        {
            sub_000000014533D970(pArg1, (void*)1);
            memcpy(pLocal1, pArg1, nArg2);
            pLocal1[nArg2] = 0;
        }
    }
    return pLocal1;
}
