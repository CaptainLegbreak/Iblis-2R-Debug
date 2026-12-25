// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140B2B520;
struct Object_140B2B520
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};

extern Object_140B2B520 g_00000001499B8190[];   // 0x00000001499B8190
int sub_0000000140B2B750(unsigned short*);   // 0x0000000140B2B750

// 0x0000000140B2B520
void sub_0000000140B2B520(unsigned short* pArg1, void* pArg2)
{
    unsigned short* pLocal1 = pArg1;
    memcpy(pLocal1, pArg2, 16);
    if (!sub_0000000140B2B750(pArg1))
        memset(pLocal1, 0, 16);
    pLocal1[(unsigned long long)(unsigned int)g_00000001499B8190[0].n00] |= g_00000001499B8190[0].n02;
}
