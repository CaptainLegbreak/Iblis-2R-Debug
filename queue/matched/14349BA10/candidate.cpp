// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14349BA10;
struct Object_14349BA10
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};

// 0x000000014349BA10
unsigned char sub_000000014349BA10(Object_14349BA10** pArg1, Object_14349BA10** pArg2)
{
    if (*pArg1 == *pArg2)
        return 1;
    if ((*pArg1)->n08 != (*pArg2)->n08)
        return 0;
    if (!memcmp((const void*)*pArg1, (const void*)*pArg2, (*pArg1)->n08))
        return 1;
    return 0;
}
