// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143F778F0;
struct Object_143F778F0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
};

// 0x0000000143F778F0
void* sub_0000000143F778F0(Object_143F778F0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 8);
    return pArg1;
}
