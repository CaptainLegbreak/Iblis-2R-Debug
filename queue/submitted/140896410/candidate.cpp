// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140896410;
struct Object_140896410
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    unsigned char n178;                     // 0x178
};

extern char g_0000000145CA2C50[];   // 0x0000000145CA2C50
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140896410
void* sub_0000000140896410(Object_140896410* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CA2C50;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    __stosb((unsigned char*)(&pArg1->n178), 0, 96);
    return pArg1;
}
