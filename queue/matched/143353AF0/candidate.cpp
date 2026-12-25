// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143353AF0;
struct Object_14337BEA0;
struct Object_143353AF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    void* p30;                              // 0x30
    char _unk0x38[0x48];
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    char _unk0x8C[0x34];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x7];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xF];
    int nE0;                                // 0xE0
    char _unk0xE4[0x4];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x7];
    void* pF0;                              // 0xF0
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
    int n100;                               // 0x100
};

extern char g_00000001481A8330[];   // 0x00000001481A8330
void* sub_00000001432880C0(void*);   // 0x00000001432880C0
void* sub_0000000143288600(void*, void*, int);   // 0x0000000143288600
void* sub_00000001432C4F10(void*, void*, void*);   // 0x00000001432C4F10
void* sub_000000014337BEA0(Object_14337BEA0*);   // 0x000000014337BEA0

// 0x0000000143353AF0
void* sub_0000000143353AF0(Object_143353AF0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, void* pArg7)
{
    sub_00000001432C4F10(pArg1, pArg6, pArg7);
    pArg1->p00 = g_00000001481A8330;
    __stosb((unsigned char*)(&pArg1->nC0), 0, 8);
    __stosb((unsigned char*)(&pArg1->nC8), 0, 8);
    sub_00000001432880C0(&pArg1->nD0);
    pArg1->nE0 = nArg2;
    sub_000000014337BEA0((Object_14337BEA0*)(&pArg1->nE8));
    pArg1->pF0 = nullptr;
    pArg1->nF8 = nArg4;
    pArg1->nFC = nArg5;
    pArg1->n100 = 0;
    pArg1->n80 = nArg3;
    pArg1->n84 = 1;
    pArg1->n88 = 1;
    sub_0000000143288600(&pArg1->nD0, pArg1->p30, (unsigned int)(pArg1->nE0 + pArg1->n80 - 1) / pArg1->n80);
    return pArg1;
}
