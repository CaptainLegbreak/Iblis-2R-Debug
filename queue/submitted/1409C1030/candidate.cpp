// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1409C1030;
struct Object_1409C1030_1;
struct Object_1409C1030_1
{
    char _unk0x00[0x18C];
};
struct Object_1409C1030
{
    char _unk0x00[0x18C];
};

// 0x00000001409C1030
void* sub_00000001409C1030(Object_1409C1030* pArg1, Object_1409C1030* pArg2, Object_1409C1030_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 396);
    return &pArg3[nLocal1];
}
