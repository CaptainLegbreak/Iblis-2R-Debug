// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140AD9110;
struct Object_140AD9110
{
    char _unk0x00[0x8];
};

// 0x0000000140AD9110
void* sub_0000000140AD9110(Object_140AD9110* pArg1, Object_140AD9110* pArg2, void** pArg3, unsigned char nArg4)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 << 3);
    return &pArg3[nLocal1];
}
