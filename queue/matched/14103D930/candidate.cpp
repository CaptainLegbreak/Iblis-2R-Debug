// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14103D930;
struct Object_14103D930
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    unsigned char n38;                      // 0x38
};

extern char g_0000000145DD40A0[];   // 0x0000000145DD40A0
void* sub_000000014103D850(void*);   // 0x000000014103D850

// 0x000000014103D930
void* sub_000000014103D930(Object_14103D930* pArg1)
{
    sub_000000014103D850(pArg1);
    pArg1->p00 = g_0000000145DD40A0;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    pArg1->p18 = nullptr;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->p28 = nullptr;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    __stosb((unsigned char*)(&pArg1->n38), 0, 16);
    return pArg1;
}
