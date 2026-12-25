// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14101D6B0;
struct Object_14101D6B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    char _unk0x25[0x3];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
};

void* sub_000000014101D7F0(void*);   // 0x000000014101D7F0
int sub_0000000141023070(int, int);   // 0x0000000141023070

// 0x000000014101D6B0
void* sub_000000014101D6B0(Object_14101D6B0* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n20 = 0;
    __stosb((unsigned char*)(&pArg1->n24), 0, 2);
    sub_000000014101D7F0(&pArg1->n24);
    pArg1->n28 = 3;
    pArg1->n2C = 1;
    pArg1->n30 = sub_0000000141023070(sub_0000000141023070(4, 16), 8);
    pArg1->n34 = 0;
    return pArg1;
}
