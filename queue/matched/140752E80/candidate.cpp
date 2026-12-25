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
    char _unk0x171[0x1F];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x7];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x27];
    unsigned char n1C0;                     // 0x1C0
};

extern char g_0000000145C8A5B0[];   // 0x0000000145C8A5B0
void* sub_0000000140752E30(void*);   // 0x0000000140752E30
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000140752E80
void* sub_0000000140752E80(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C8A5B0;
    pArg1->f168 = 0.0f;
    pArg1->f16C = 0.0f;
    sub_0000000140752E30(&pArg1->n170);
    __stosb((unsigned char*)(&pArg1->n190), 0, 8);
    __stosb((unsigned char*)(&pArg1->n198), 0, 40);
    __stosb((unsigned char*)(&pArg1->n1C0), 0, 40);
    return pArg1;
}
