// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143F92AD0;
struct Object_143F92AD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
};

extern char g_00000001489D5670[];   // 0x00000001489D5670
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F92AD0
void* sub_0000000143F92AD0(Object_143F92AD0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D5670;
    __stosb((unsigned char*)(&pArg1->n168), 0, 8);
    __stosb((unsigned char*)(&pArg1->n170), 0, 8);
    return pArg1;
}
