// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1406AD060;
struct Object_1406AD060_1;
struct Object_1406AD060_1
{
    char _unk0x00[0x9];
};
struct Object_1406AD060
{
    char _unk0x00[0x9];
};

// 0x00000001406AD060
void* sub_00000001406AD060(Object_1406AD060* pArg1, Object_1406AD060* pArg2, Object_1406AD060_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 9);
    return &pArg3[nLocal1];
}
