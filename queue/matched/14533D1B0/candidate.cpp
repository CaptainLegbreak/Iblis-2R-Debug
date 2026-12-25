// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14533D1B0;
struct Object_14533D1B0
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};

extern char g_000000014B89C5E0[];   // 0x000000014B89C5E0

// 0x000000014533D1B0
int sub_000000014533D1B0(void* pArg1, long long* pArg2)
{
    if (!pArg1)
        pArg1 = g_000000014B89C5E0;
    strcpy((char*)*pArg2, (const char*)pArg1);
    *pArg2 = (long long)(&((Object_14533D1B0*)strlen((const char*)pArg1))->an01[*pArg2]);
    return 0;
}
