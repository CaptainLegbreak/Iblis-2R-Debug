// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1432ACDA0;
struct Object_1432ACDA0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
};

extern char g_0000000148195518[];   // 0x0000000148195518
void* sub_000000014327ECD0(void*, void*);   // 0x000000014327ECD0

// 0x00000001432ACDA0
void* sub_00000001432ACDA0(Object_1432ACDA0* pArg1, void* pArg2)
{
    sub_000000014327ECD0(pArg1, pArg2);
    pArg1->p00 = g_0000000148195518;
    pArg1->p20 = pArg2;
    pArg1->p28 = nullptr;
    __stosb((unsigned char*)(&pArg1->n30), 0, 8);
    return pArg1;
}
