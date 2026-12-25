// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

int sub_0000000143406590(void*, int, int, void*);   // 0x0000000143406590
int sub_00000001434538B0(void*, void*, int, void*);   // 0x00000001434538B0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
int sub_0000000145349820(int, int);   // 0x0000000145349820
char sub_000000014534E570(void*, int);   // 0x000000014534E570

// 0x000000014534F380
int sub_000000014534F380(void* pArg1, unsigned char* pArg2, int nArg3, char cArg4, int* pArg5)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (*pArg5 > 0)
        return 0;
    int nLocal3;
    int nLocal4 = sub_00000001434538B0(pArg1, &nLocal3, 4, &nLocal1);
    if (nLocal1 > 0 || nLocal1 == -124)
    {
        if (cArg4)
            *pArg5 = 1;
        return 0;
    }
    if (nLocal4 > 0)
    {
        if (!sub_000000014534E570(&nLocal3, nLocal4))
        {
            if (cArg4)
                *pArg5 = 1;
            return 0;
        }
        else
        {
            if (nLocal2 < nArg3)
                pArg2[nLocal2] = 45;
            ++nLocal2;
            if (nLocal2 < nArg3)
            {
                sub_000000014533D970(&nLocal3, (void*)1);
                memcpy((void*)((long long)pArg2 + (long long)nLocal2), (const void*)(&nLocal3), sub_0000000145349820(nLocal4, nArg3 - nLocal2));
            }
            nLocal2 += nLocal4;
        }
    }
    sub_0000000143406590(pArg2, nArg3, nLocal2, pArg5);
    return nLocal2;
}
