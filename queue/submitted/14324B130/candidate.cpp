// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14324B130;
struct Object_14324B130
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

void sub_000000014324AED0(void*, void*);   // 0x000000014324AED0
void sub_000000014324AF20(void*, void*);   // 0x000000014324AF20
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014324B000(void*, void*);   // 0x000000014324B000
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014324B130
void sub_000000014324B130(Object_14324B130* pArg1, void* pArg2, void* pArg3)
{
    memset(pArg1, 0, 64);
    pArg1->p28 = pArg2;
    pArg1->p30 = pArg3;
    pArg1->p00 = (void*)sub_000000014324AED0;
    pArg1->p08 = (void*)sub_000000014324AF20;
    pArg1->p18 = (void*)sub_000000014324B000;
}
