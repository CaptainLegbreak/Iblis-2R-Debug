// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143321610;
struct Object_143321610
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    unsigned char n39;                      // 0x39
    char _unk0x3A[0x2];
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    int n50;                                // 0x50
    unsigned char n54;                      // 0x54
};

// 0x0000000143321610
void* sub_0000000143321610(Object_143321610* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->n38 = 0;
    pArg1->n39 = 0;
    pArg1->n3C = 0;
    __stosb((unsigned char*)(&pArg1->n40), 0, 16);
    pArg1->n50 = 0;
    __stosb((unsigned char*)(&pArg1->n54), 0, 48);
    return pArg1;
}
