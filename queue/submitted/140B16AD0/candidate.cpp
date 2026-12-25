// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140B16AD0;
struct Object_140B16AD0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

// 0x0000000140B16AD0
void* sub_0000000140B16AD0(Object_140B16AD0* pArg1)
{
    __stosb((unsigned char*)(&pArg1->n10), 0, 491);
    return pArg1;
}
