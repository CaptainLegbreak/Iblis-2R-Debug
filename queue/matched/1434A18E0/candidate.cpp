// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434A18E0;
struct Object_1434A18E0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    long long n18;                          // 0x18
    char _unk0x20[0x4];
    int n24;                                // 0x24
    char _unk0x28[0x13];
    char c3B;                               // 0x3B
};

// 0x00000001434A18E0
int sub_00000001434A18E0(Object_1434A18E0* pArg1, unsigned short* pArg2, int nArg3, void* pArg4, void** pArg5)
{
    int nLocal1 = 0;
    int nLocal2 = nArg3;
    while (nLocal1 < nLocal2)
    {
        int nLocal3 = (nLocal1 + nLocal2) / 2;
        void* pLocal4 = pArg2[nLocal3] < pArg1->n24 ? (void*)((unsigned long long)(unsigned int)pArg2[nLocal3] + pArg1->n08) : (void*)(pArg1->n18 + (unsigned long long)(unsigned int)pArg2[nLocal3] - (long long)pArg1->n24);
        int nLocal5;
        if (pArg1->c3B)
            nLocal5 = strcmp((const char*)pArg4, (const char*)pLocal4);
        else
            nLocal5 = strcmp((const char*)pArg4, (const char*)pLocal4);
        if (nLocal5 < 0)
            nLocal2 = nLocal3;
        else if (nLocal5 > 0)
            nLocal1 = nLocal3 + 1;
        else
        {
            *pArg5 = pLocal4;
            return nLocal3;
        }
    }
    return -1;
}
