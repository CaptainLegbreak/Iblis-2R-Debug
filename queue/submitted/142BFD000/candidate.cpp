// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_142BFD000;
struct Object_142BFD000_1;
struct Object_142BFD000_1
{
    char _unk0x00[0x18];
};
struct Object_142BFD000
{
    char _unk0x00[0x18];
};

// 0x0000000142BFD000
void* sub_0000000142BFD000(Object_142BFD000* pArg1, Object_142BFD000* pArg2, Object_142BFD000_1* pArg3, unsigned char nArg4)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 24);
    return &pArg3[nLocal1];
}
