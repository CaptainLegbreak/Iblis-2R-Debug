// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    void* p180;                             // 0x180
    unsigned char n188;                     // 0x188
    char _unk0x189[0xCF];
    unsigned char n258;                     // 0x258
    char _unk0x259[0x257];
    float f4B0;                             // 0x4B0
    int n4B4;                               // 0x4B4
    int n4B8;                               // 0x4B8
    int n4BC;                               // 0x4BC
    int n4C0;                               // 0x4C0
};

extern char g_0000000145FA4EC8[];   // 0x0000000145FA4EC8
void* sub_000000014040DFB0(void*);   // 0x000000014040DFB0
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x00000001415CFFE0
void* sub_00000001415CFFE0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA4EC8;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    pArg1->p180 = nullptr;
    __stosb((unsigned char*)(&pArg1->n188), 0, 208);
    sub_000000014040DFB0(&pArg1->n258);
    pArg1->f4B0 = 0.5f;
    pArg1->n4B4 = 18;
    pArg1->n4B8 = 24;
    pArg1->n4BC = 30;
    pArg1->n4C0 = 36;
    return pArg1;
}
