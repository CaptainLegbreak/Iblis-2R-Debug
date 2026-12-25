// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144306E70;
struct Object_144306E70_1;
struct Object_144306E70_1
{
    char _unk0x00[0x10];
};
struct Object_144306E70
{
    char _unk0x00[0x3];
};

void sub_0000000144306990(void*, void*, void*, void*, int);   // 0x0000000144306990

// 0x0000000144306E70
void sub_0000000144306E70(long long nArg1, long long nArg2, long long nArg3, long long nArg4, Object_144306E70_1* pArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    int nLocal1 = nArg6;
    nArg1 -= nArg2 * 3;
    for (int nLocal2 = 0; nLocal2 < nArg9; ++nLocal2)
    {
        Object_144306E70* pLocal3 = (Object_144306E70*)(nArg1 + (long long)(nLocal1 >> 4) * nArg2);
        Object_144306E70_1* pLocal4 = &pArg5[nLocal1 & 0xF];
        if (nLocal1 & 0xF)
            sub_0000000144306990(pLocal3, (void*)nArg2, (void*)(nArg3 + (long long)nLocal2 * nArg4), pLocal4, nArg8);
        else
            memcpy((void*)(nArg3 + (long long)nLocal2 * nArg4), (const void*)(&pLocal3[nArg2]), nArg8);
        nLocal1 += nArg7;
    }
}
