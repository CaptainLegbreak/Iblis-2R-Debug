// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142B6DB10;
struct Object_142B6DB10
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000142B6E240(void*);   // 0x0000000142B6E240

// 0x0000000142B6DB10
void* sub_0000000142B6DB10(Object_142B6DB10* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_142B6DB10* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    __stosb((unsigned char*)(&pArg1->n28), 0, 32);
    sub_0000000142B6E240(&pArg1->n28);
    return pArg1;
}
