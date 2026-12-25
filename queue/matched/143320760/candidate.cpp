// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143320760;
struct Object_143320760
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
};

extern char g_00000001481A1750[];   // 0x00000001481A1750
void* sub_00000001432E72F0(void*);   // 0x00000001432E72F0
void* sub_00000001432E7530(void*);   // 0x00000001432E7530
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143320760
void* sub_0000000143320760(Object_143320760* pArg1)
{
    sub_00000001432E72F0(pArg1);
    pArg1->p00 = g_00000001481A1750;
    pArg1->p10 = nullptr;
    sub_00000001432E7530(&pArg1->n18);
    pArg1->p20 = nullptr;
    __stosb((unsigned char*)(&pArg1->n28), 0, 40);
    return pArg1;
}
