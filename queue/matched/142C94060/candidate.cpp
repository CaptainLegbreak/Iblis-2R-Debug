// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142C94060;
struct Object_142C94060
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
};

void* sub_00000001403EF270(void*);   // 0x00000001403EF270

// 0x0000000142C94060
void* sub_0000000142C94060(Object_142C94060* pArg1)
{
    pArg1->p00 = nullptr;
    __stosb((unsigned char*)(&pArg1->n40), 0, 160);
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n20 = 0;
    sub_00000001403EF270(&pArg1->n28);
    __stosb((unsigned char*)(&pArg1->n30), 0, 8);
    __stosb((unsigned char*)(&pArg1->n38), 0, 8);
    return pArg1;
}
