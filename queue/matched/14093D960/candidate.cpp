// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14093D960;
struct Object_14093D960
{
    char _unk0x00[0x2];
};

// 0x000000014093D960
void* sub_000000014093D960(Object_14093D960* pArg1, Object_14093D960* pArg2)
{
    return memset(pArg1, 0, pArg2 - pArg1 << 1);
}
