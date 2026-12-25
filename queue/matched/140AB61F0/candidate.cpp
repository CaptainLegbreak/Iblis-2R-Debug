// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140AB61F0;
struct Object_140AB61F0_1;
struct Object_140AB61F0_1
{
    char _unk0x00[0x138];
};
struct Object_140AB61F0
{
    char _unk0x00[0x138];
};

// 0x0000000140AB61F0
void* sub_0000000140AB61F0(Object_140AB61F0* pArg1, Object_140AB61F0* pArg2, Object_140AB61F0_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 312);
    return &pArg3[nLocal1];
}
