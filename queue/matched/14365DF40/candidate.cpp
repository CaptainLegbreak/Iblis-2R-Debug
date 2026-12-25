// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14365DF40;
struct Object_14365DF40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xFF];
    void* p128;                             // 0x128
    int n130;                               // 0x130
    int n134;                               // 0x134
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000143660580(void*);   // 0x0000000143660580

// 0x000000014365DF40
void* sub_000000014365DF40(Object_14365DF40* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->n10 = 0;
    __stosb((unsigned char*)(&pArg1->n18), 0, 16);
    VectorConstructorIterator(&pArg1->n28, 16, 16, (void(*)(void*))sub_0000000143660580);
    pArg1->p128 = &pArg1->n28;
    pArg1->n130 = 0;
    pArg1->n134 = 16;
    return pArg1;
}
