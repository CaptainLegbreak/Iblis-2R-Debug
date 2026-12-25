// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1405A6450;
struct Object_1405A6450
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001405BBAB0(void*);   // 0x00000001405BBAB0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001405A6450
void* sub_00000001405A6450(Object_1405A6450* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    Object_1405A6450* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, sub_00000001403352B0(pArg3));
    __stosb((unsigned char*)(&pArg1->n28), 0, 48);
    sub_00000001405BBAB0(&pArg1->n28);
    return pArg1;
}
