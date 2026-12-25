// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    float f168;                             // 0x168
    float f16C;                             // 0x16C
    unsigned char n170;                     // 0x170
    char _unk0x171[0x27];
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
    unsigned char n1A8;                     // 0x1A8
};

extern char g_00000001489CE718[];   // 0x00000001489CE718
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000143F77810
void* sub_0000000143F77810(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CE718;
    pArg1->f168 = 0.0f;
    pArg1->f16C = 0.0f;
    InlineString16(&pArg1->n170);
    pArg1->p198 = nullptr;
    pArg1->p1A0 = nullptr;
    __stosb((unsigned char*)(&pArg1->n1A8), 0, 8);
    return pArg1;
}
