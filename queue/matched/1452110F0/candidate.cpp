// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1452110F0;
struct Object_1452110F0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001452113F0(void*);   // 0x00000001452113F0

// 0x00000001452110F0
void* sub_00000001452110F0(Object_1452110F0* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_1452110F0* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    __stosb((unsigned char*)(&pArg1->n28), 0, 8);
    sub_00000001452113F0(&pArg1->n28);
    return pArg1;
}
