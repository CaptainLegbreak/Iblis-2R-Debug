// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140AB5F00;
struct Object_140AB5F00_1;
struct Object_140AB5F00_1
{
    char _unk0x00[0x10E];
};
struct Object_140AB5F00
{
    char _unk0x00[0x10E];
};

// 0x0000000140AB5F00
void* sub_0000000140AB5F00(Object_140AB5F00* pArg1, Object_140AB5F00* pArg2, Object_140AB5F00_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 270);
    return &pArg3[nLocal1];
}
