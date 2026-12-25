// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437F6C90;
struct Object_1437F6C90_1;
struct Object_1437F6C90_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    char _unk0x08[0x8];
};
struct Object_1437F6C90
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0x10];
    int n58;                                // 0x58
    char _unk0x5C[0xC];
    short* p68;                             // 0x68
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0xC];
    int n84;                                // 0x84
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    int n90;                                // 0x90
    int n94;                                // 0x94
    char _unk0x98[0x4];
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    char _unk0xB0[0x4];
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    char _unk0xBC[0x1650];
    int n170C;                              // 0x170C
};

extern Object_1437F6C90_1 g_000000014827A860[];   // 0x000000014827A860

// 0x00000001437F6C90
void sub_00000001437F6C90(Object_1437F6C90* pArg1)
{
    pArg1->n58 = pArg1->n44 << 1;
    pArg1->p68[(unsigned long long)(unsigned int)(pArg1->n74 - 1)] = 0;
    memset(pArg1->p68, 0, (unsigned long long)(unsigned int)(pArg1->n74 - 1) << 1);
    pArg1->nA8 = g_000000014827A860[pArg1->nAC].n02;
    pArg1->nB4 = g_000000014827A860[pArg1->nAC].n00;
    pArg1->nB8 = g_000000014827A860[pArg1->nAC].n04;
    pArg1->nA4 = g_000000014827A860[pArg1->nAC].n06;
    pArg1->n94 = 0;
    pArg1->n84 = 0;
    pArg1->n9C = 0;
    pArg1->n170C = 0;
    pArg1->nA0 = 2;
    pArg1->n88 = 2;
    pArg1->n90 = 0;
    pArg1->n70 = 0;
}
