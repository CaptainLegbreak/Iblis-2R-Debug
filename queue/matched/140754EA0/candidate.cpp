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
    char _unk0x171[0x11F];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x7];
    unsigned char n298;                     // 0x298
    unsigned char n299;                     // 0x299
    char _unk0x29A[0x2];
    int n29C;                               // 0x29C
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x7];
    void* p2A8;                             // 0x2A8
    unsigned char n2B0;                     // 0x2B0
};

extern char g_0000000145C8AC88[];   // 0x0000000145C8AC88
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_000000014038CF00(void*);   // 0x000000014038CF00
void* sub_0000000140754CF0(void*);   // 0x0000000140754CF0
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000140754EA0
void* sub_0000000140754EA0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C8AC88;
    pArg1->f168 = 5.0f;
    pArg1->f16C = 0.8f;
    sub_0000000140385CB0(&pArg1->n170);
    __stosb((unsigned char*)(&pArg1->n290), 0, 8);
    pArg1->n298 = 0;
    pArg1->n299 = 0;
    pArg1->n29C = 0;
    __stosb((unsigned char*)(&pArg1->n2A0), 0, 8);
    pArg1->p2A8 = sub_000000014038CF00((void*)5);
    sub_0000000140754CF0(&pArg1->n2B0);
    return pArg1;
}
