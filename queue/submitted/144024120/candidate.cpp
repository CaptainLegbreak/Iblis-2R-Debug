// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_144024120;
struct Object_144024120
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000143DF6DB0(void*);   // 0x0000000143DF6DB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144024120
void* sub_0000000144024120(Object_144024120* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_144024120* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    __stosb((unsigned char*)(&pArg1->n28), 0, 296);
    sub_0000000143DF6DB0(&pArg1->n28);
    return pArg1;
}
