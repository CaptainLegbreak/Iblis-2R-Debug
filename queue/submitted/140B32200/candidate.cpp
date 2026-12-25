// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140B32200;
struct Object_140B32200_1;
struct Object_140B32200_1
{
    char _unk0x00[0x10];
};
struct Object_140B32200
{
    char _unk0x00[0x10];
};

// 0x0000000140B32200
void* sub_0000000140B32200(Object_140B32200* pArg1, Object_140B32200* pArg2, Object_140B32200_1* pArg3, unsigned char nArg4)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 16);
    return &pArg3[nLocal1];
}
