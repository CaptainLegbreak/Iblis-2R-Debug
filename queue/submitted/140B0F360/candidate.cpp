// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140B0F360;
struct Object_140B0F360_1;
struct Object_140B0F360_1
{
    char _unk0x00[0xF0];
};
struct Object_140B0F360
{
    char _unk0x00[0xF0];
};

// 0x0000000140B0F360
void* sub_0000000140B0F360(Object_140B0F360* pArg1, Object_140B0F360* pArg2, Object_140B0F360_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 240);
    return &pArg3[nLocal1];
}
