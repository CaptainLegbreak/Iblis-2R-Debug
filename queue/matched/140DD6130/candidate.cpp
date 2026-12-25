// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140DD6130;
struct Object_140DD6130
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};

// 0x0000000140DD6130
void* sub_0000000140DD6130(Object_140DD6130* pArg1)
{
    pArg1->n00 = 0x666C;
    pArg1->n02 = 0;
    __stosb((unsigned char*)(&pArg1->n03), 0, 1);
    return pArg1;
}
