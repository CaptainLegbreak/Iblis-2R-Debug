// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437C16B0;
struct Object_1437C16B0
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
int bcInternalResult(int);   // 0x00000001437C57A0

// 0x00000001437C16B0
int sub_00000001437C16B0(long long nArg1, void* pArg2, void* pArg3)
{
    Object_1437C16B0* pLocal1 = (Object_1437C16B0*)sub_0000000143776A30((void*)nArg1, pArg2, pArg3);
    if ((void*)pArg2 < (void*)(&pLocal1->n05))
    {
        int nLocal2 = bcInternalResult(1);
        return nLocal2;
    }
    int nLocal3 = 0;
    memcpy((void*)(nArg1 + (long long)pLocal1), (const void*)".dll", 5);
    return g_000000014826FEB8;
}
