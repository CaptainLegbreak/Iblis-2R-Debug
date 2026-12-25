// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdio>
#include <cstring>

struct Object_141963790;
struct Object_141963790
{
    char _unk0x00[0x10];
};

extern Object_141963790 g_000000014ADDB060[];   // 0x000000014ADDB060
extern FILE* g_000000014ADDB1A0[];   // 0x000000014ADDB1A0

// 0x0000000141963790
void sub_0000000141963790(void* pArg1)
{
    FILE* pLocal1 = nullptr;
    int nLocal2 = 0;
    for (; nLocal2 < 20; ++nLocal2)
    {
        if (g_000000014ADDB1A0[nLocal2] && !strcmp((const char*)(&g_000000014ADDB060[nLocal2]), (const char*)pArg1))
        {
            pLocal1 = g_000000014ADDB1A0[nLocal2];
            break;
        }
    }
    if (pLocal1)
    {
        fclose(pLocal1);
        g_000000014ADDB1A0[nLocal2] = nullptr;
    }
}
