// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B00B0;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    int n88;                                // 0x88
    float f8C;                              // 0x8C
    float f90;                              // 0x90
    float f94;                              // 0x94
    float f98;                              // 0x98
    float f9C;                              // 0x9C
    float fA0;                              // 0xA0
    char _unk0xA4[0x4];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    int nB8;                                // 0xB8
    unsigned char nBC;                      // 0xBC
    char _unk0xBD[0x17];
    int nD4;                                // 0xD4
    int nD8;                                // 0xD8
};

extern char g_00000001489CD638[];   // 0x00000001489CD638
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0
void* sub_00000001415B66B0(void*, void*);   // 0x00000001415B66B0

// 0x0000000143F716A0
void* sub_0000000143F716A0(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CD638;
    pArg1->n88 = 3;
    pArg1->f8C = 0.5f;
    pArg1->f90 = 0.8f;
    pArg1->f94 = 1.0f;
    pArg1->f98 = 0.5f;
    pArg1->f9C = 0.5f;
    pArg1->fA0 = 0.5f;
    void* pLocal1 = &pArg1->nA8;
    sub_00000001415B66B0(pLocal1, (void*)"PANEL/duroicon");
    pArg1->nB8 = 0;
    __stosb((unsigned char*)(&pArg1->nBC), 0, 24);
    pArg1->nD4 = 0;
    pArg1->nD8 = 0;
    return pArg1;
}
