// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1431ED600;
struct Object_1431ED600
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000148175008[];   // 0x0000000148175008
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001431F15B0(void*);   // 0x00000001431F15B0

// 0x00000001431ED600
void* sub_00000001431ED600(Object_1431ED600* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000148175008;
    void* pLocal1 = sub_0000000140335550((void*)1000, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 1000);
    sub_00000001431F15B0(pLocal1);
    return pArg1;
}
