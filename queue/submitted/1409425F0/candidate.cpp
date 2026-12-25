// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1409425F0;
struct Object_1409425F0_1;
struct Object_1409425F0_1
{
    char _unk0x00[0x12C];
};
struct Object_1409425F0
{
    char _unk0x00[0x12C];
};

// 0x00000001409425F0
void* sub_00000001409425F0(Object_1409425F0* pArg1, Object_1409425F0* pArg2, Object_1409425F0_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 300);
    return &pArg3[nLocal1];
}
