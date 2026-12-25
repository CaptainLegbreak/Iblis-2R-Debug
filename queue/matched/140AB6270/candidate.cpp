// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140AB6270;
struct Object_140AB6270_1;
struct Object_140AB6270_1
{
    char _unk0x00[0x94];
};
struct Object_140AB6270
{
    char _unk0x00[0x94];
};

// 0x0000000140AB6270
void* sub_0000000140AB6270(Object_140AB6270* pArg1, Object_140AB6270* pArg2, Object_140AB6270_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 148);
    return &pArg3[nLocal1];
}
