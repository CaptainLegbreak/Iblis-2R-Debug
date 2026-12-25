// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B00B0;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    void* p88;                              // 0x88
    int n90;                                // 0x90
    float f94;                              // 0x94
    int n98;                                // 0x98
    float f9C;                              // 0x9C
    float fA0;                              // 0xA0
    float fA4;                              // 0xA4
    float fA8;                              // 0xA8
    unsigned char nAC;                      // 0xAC
    char _unk0xAD[0xF];
    unsigned char nBC;                      // 0xBC
    unsigned char nBD;                      // 0xBD
    unsigned char nBE;                      // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    float fD8;                              // 0xD8
    float fDC;                              // 0xDC
    float fE0;                              // 0xE0
    float fE4;                              // 0xE4
    unsigned char nE8;                      // 0xE8
    unsigned char nE9;                      // 0xE9
    char _unk0xEA[0x2];
    unsigned char nEC;                      // 0xEC
};

extern char g_0000000145C840F8[];   // 0x0000000145C840F8
void* sub_000000014040D610(void*, int, int, int, int);   // 0x000000014040D610
void* sub_000000014040DCE0(void*);   // 0x000000014040DCE0
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0

// 0x0000000140894850
void* sub_0000000140894850(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C840F8;
    pArg1->p88 = nullptr;
    pArg1->n90 = 0;
    pArg1->f94 = 1.0f;
    pArg1->n98 = 0;
    pArg1->f9C = 1.0f;
    pArg1->fA0 = 1.0f;
    pArg1->fA4 = 1.0f;
    pArg1->fA8 = 0.0f;
    void* pLocal1 = &pArg1->nAC;
    sub_000000014040D610(pLocal1, 0, 0, 0, 0);
    pArg1->nBC = 0;
    pArg1->nBD = 0;
    pArg1->nBE = 0;
    pArg1->nBF = 0;
    sub_000000014040DCE0(&pArg1->nC0);
    pArg1->fD8 = 0.0f;
    pArg1->fDC = 0.0f;
    pArg1->fE0 = 0.0f;
    pArg1->fE4 = 0.0f;
    pArg1->nE8 = 0;
    pArg1->nE9 = 0;
    __stosb((unsigned char*)(&pArg1->nEC), 0, 24);
    return pArg1;
}
