// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140ABAC70;
struct Object_140ABAC70
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    unsigned char n26;                      // 0x26
    char _unk0x27[0x11];
    unsigned char n38;                      // 0x38
};

void* sub_0000000140ABA8B0(void*);   // 0x0000000140ABA8B0

// 0x0000000140ABAC70
void* sub_0000000140ABAC70(Object_140ABAC70* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n02 = 0;
    pArg1->n04 = 0;
    pArg1->n06 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n20 = -1;
    pArg1->n24 = 0;
    pArg1->n25 = 0;
    __stosb((unsigned char*)(&pArg1->n26), 0, 12);
    sub_0000000140ABA8B0(&pArg1->n38);
    return pArg1;
}
