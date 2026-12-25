// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140984A10;
struct Object_140984A10_1;
struct Object_140984A10_1
{
    char _unk0x00[0xC0];
};
struct Object_140984A10
{
    char _unk0x00[0xC0];
};

// 0x0000000140984A10
void* sub_0000000140984A10(Object_140984A10* pArg1, Object_140984A10* pArg2, Object_140984A10_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 192);
    return &pArg3[nLocal1];
}
