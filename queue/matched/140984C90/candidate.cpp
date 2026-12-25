// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140984C90;
struct Object_140984C90_1;
struct Object_140984C90_1
{
    char _unk0x00[0xE8];
};
struct Object_140984C90
{
    char _unk0x00[0xE8];
};

// 0x0000000140984C90
void* sub_0000000140984C90(Object_140984C90* pArg1, Object_140984C90* pArg2, Object_140984C90_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 232);
    return &pArg3[nLocal1];
}
