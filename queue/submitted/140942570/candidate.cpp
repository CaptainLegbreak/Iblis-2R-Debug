// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140942570;
struct Object_140942570_1;
struct Object_140942570_1
{
    char _unk0x00[0x2EC];
};
struct Object_140942570
{
    char _unk0x00[0x2EC];
};

// 0x0000000140942570
void* sub_0000000140942570(Object_140942570* pArg1, Object_140942570* pArg2, Object_140942570_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 748);
    return &pArg3[nLocal1];
}
