// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140984A90;
struct Object_140984A90_1;
struct Object_140984A90_1
{
    char _unk0x00[0x2C];
};
struct Object_140984A90
{
    char _unk0x00[0x2C];
};

// 0x0000000140984A90
void* sub_0000000140984A90(Object_140984A90* pArg1, Object_140984A90* pArg2, Object_140984A90_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 44);
    return &pArg3[nLocal1];
}
