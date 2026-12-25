// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140AB63E0;
struct Object_140AB63E0_1;
struct Object_140AB63E0_1
{
    char _unk0x00[0x4C];
};
struct Object_140AB63E0
{
    char _unk0x00[0x4C];
};

// 0x0000000140AB63E0
void* sub_0000000140AB63E0(Object_140AB63E0* pArg1, Object_140AB63E0* pArg2, Object_140AB63E0_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 76);
    return &pArg3[nLocal1];
}
