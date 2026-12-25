// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143CF5570;
struct Object_143CF5570
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
};

extern char g_00000001485EA098[];   // 0x00000001485EA098
void* sub_0000000143CAF4B0(void*);   // 0x0000000143CAF4B0
void* sub_0000000143CEA970(void*, void*);   // 0x0000000143CEA970
void* sub_0000000143CF2DD0(void*, void*);   // 0x0000000143CF2DD0

// 0x0000000143CF5570
void* sub_0000000143CF5570(Object_143CF5570* pArg1)
{
    pArg1->p00 = g_00000001485EA098;
    void* pLocal1 = &pArg1->n08;
    sub_0000000143CF2DD0(pLocal1, nullptr);
    pArg1->n18 = 0;
    pArg1->p20 = sub_0000000143CAF4B0((void*)45);
    __stosb((unsigned char*)(&pArg1->n28), 0, 8);
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    void* pLocal2 = &pArg1->n40;
    sub_0000000143CEA970(pLocal2, nullptr);
    pArg1->n48 = 0;
    return pArg1;
}
