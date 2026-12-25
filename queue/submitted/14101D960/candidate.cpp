// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14101D960;
struct Object_14101D960
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x7];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x7];
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    char _unk0x1E[0x2];
    unsigned char n20;                      // 0x20
};

void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0

// 0x000000014101D960
void* sub_000000014101D960(Object_14101D960* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->n08 = 9;
    pArg1->n09 = 136;
    __stosb((unsigned char*)(&pArg1->n0C), 0, 8);
    __stosb((unsigned char*)(&pArg1->n14), 0, 8);
    pArg1->n1C = 0;
    pArg1->n1D = 0;
    sub_000000014101D1C0(&pArg1->n20);
    return pArg1;
}
