// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14322F6C0;
struct Object_14322F6C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* p18;                              // 0x18
};

// 0x000000014322F6C0
unsigned char sub_000000014322F6C0(Object_14322F6C0* pArg1, int nArg2, int nArg3, void* pArg4)
{
    if (!pArg1->n00 || pArg1->n10 != nArg2 || pArg1->n14 != nArg3 || nArg3 != 0 && memcmp(pArg4, pArg1->p18, (unsigned long long)(unsigned int)nArg3 << 2))
        return 1;
    return 0;
}
