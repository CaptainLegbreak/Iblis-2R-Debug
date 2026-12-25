// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404C6A90;
struct Object_1404C6A90_1;
struct Object_1404C6A90_1
{
    char _unk0x00[0x48];
};
struct Object_1404C6A90
{
    char _unk0x00[0x48];
};

// 0x00000001404C6A90
void* sub_00000001404C6A90(Object_1404C6A90* pArg1, Object_1404C6A90* pArg2, Object_1404C6A90_1* pArg3, unsigned char nArg4)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 72);
    return &pArg3[nLocal1];
}
