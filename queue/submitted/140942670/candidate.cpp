// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140942670;
struct Object_140942670_1;
struct Object_140942670_1
{
    char _unk0x00[0x44];
};
struct Object_140942670
{
    char _unk0x00[0x44];
};

// 0x0000000140942670
void* sub_0000000140942670(Object_140942670* pArg1, Object_140942670* pArg2, Object_140942670_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 68);
    return &pArg3[nLocal1];
}
