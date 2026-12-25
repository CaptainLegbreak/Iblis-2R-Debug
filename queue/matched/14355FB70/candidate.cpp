// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14355FB70;
struct Object_14355FB70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    void* p70;                              // 0x70
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    void* p88;                              // 0x88
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    void* pA0;                              // 0xA0
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    void* pB8;                              // 0xB8
};

void* sub_0000000143537330();   // 0x0000000143537330
void* sub_00000001435415B0(void*, void*);   // 0x00000001435415B0
void* sub_0000000143560780(void*, void*);   // 0x0000000143560780

// 0x000000014355FB70
void* sub_000000014355FB70(Object_14355FB70* pArg1)
{
    sub_00000001435415B0(&pArg1->n00, sub_0000000143537330());
    sub_0000000143560780(&pArg1->n18, sub_0000000143537330());
    sub_00000001435415B0(&pArg1->n30, sub_0000000143537330());
    sub_0000000143560780(&pArg1->n48, sub_0000000143537330());
    __stosb((unsigned char*)(&pArg1->n60), 0, 16);
    pArg1->p70 = nullptr;
    __stosb((unsigned char*)(&pArg1->n78), 0, 16);
    pArg1->p88 = nullptr;
    __stosb((unsigned char*)(&pArg1->n90), 0, 16);
    pArg1->pA0 = nullptr;
    __stosb((unsigned char*)(&pArg1->nA8), 0, 16);
    pArg1->pB8 = nullptr;
    return pArg1;
}
