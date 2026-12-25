// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_14534A0B0)(void*, void*, int, void*, void*);
struct Object_14534A0B0;
struct Object_14534A0B0
{
    char _unk0x00[0x48];
    Fn_14534A0B0 p48;                       // 0x48
};

void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x000000014534A0B0
int sub_000000014534A0B0(Object_14534A0B0* pArg1, char* pArg2, int nArg3, char* pArg4, int* pArg5)
{
    if (!pArg5 || *pArg5 > 0)
        return 0;
    if (!pArg1 || !pArg2 || nArg3 < 0 || nArg3 > 0 && !pArg4)
    {
        *pArg5 = 1;
        return 0;
    }
    char* pLocal1 = pArg2;
    int nLocal2 = nArg3;
    while (nLocal2 > 0 && pLocal1[nLocal2 - 1])
    {
        --nLocal2;
    }
    pArg1->p48(pArg1, pArg2, nLocal2, pArg4, pArg5);
    if (pArg2 != pArg4 && nArg3 > nLocal2)
    {
        sub_000000014533D970((void*)((long long)pLocal1 + (long long)nLocal2), (void*)1);
        memcpy((void*)((long long)pArg4 + (long long)nLocal2), (const void*)((long long)pLocal1 + (long long)nLocal2), nArg3 - nLocal2);
    }
    if (*pArg5 <= 0)
        return nArg3;
    else
        return 0;
}
