// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1409424F0;
struct Object_1409424F0_1;
struct Object_1409424F0_1
{
    char _unk0x00[0xD0];
};
struct Object_1409424F0
{
    char _unk0x00[0xD0];
};

// 0x00000001409424F0
void* sub_00000001409424F0(Object_1409424F0* pArg1, Object_1409424F0* pArg2, Object_1409424F0_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 208);
    return &pArg3[nLocal1];
}
