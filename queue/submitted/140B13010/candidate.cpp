// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140B13010;
struct Object_140B13010_1;
struct Object_140B13010_1
{
    char _unk0x00[0x120];
};
struct Object_140B13010
{
    char _unk0x00[0x120];
};

// 0x0000000140B13010
void* sub_0000000140B13010(Object_140B13010* pArg1, Object_140B13010* pArg2, Object_140B13010_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 288);
    return &pArg3[nLocal1];
}
