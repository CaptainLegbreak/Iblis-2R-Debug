// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142C99D60;
struct Object_142C99D60
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
};

// 0x0000000142C99D60
void* sub_0000000142C99D60(Object_142C99D60* pArg1)
{
    pArg1->n00 = 0;
    __stosb((unsigned char*)(&pArg1->n04), 0, 8);
    pArg1->n0C = 0;
    pArg1->n0D = 0;
    return pArg1;
}
