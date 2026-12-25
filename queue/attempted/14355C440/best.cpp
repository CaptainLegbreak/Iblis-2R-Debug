// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14355C440;
struct Object_14355C440
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    unsigned char n44;                      // 0x44
    char _unk0x45[0x2B];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    void* p78;                              // 0x78
    unsigned char n80;                      // 0x80
    unsigned char n81;                      // 0x81
    char _unk0x82[0x6];
    void* p88;                              // 0x88
    unsigned char n90;                      // 0x90
    unsigned char n91;                      // 0x91
    char _unk0x92[0x6];
    void* p98;                              // 0x98
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
    int nB8;                                // 0xB8
    unsigned char nBC;                      // 0xBC
    char _unk0xBD[0xF];
    unsigned char nCC;                      // 0xCC
    char _unk0xCD[0x3];
    void* pD0;                              // 0xD0
};

extern void* g_0000000148214588;   // 0x0000000148214588
extern char g_0000000148215790[];   // 0x0000000148215790
void* sub_0000000143549190(void*, void*, void*, void*, void*);   // 0x0000000143549190

// 0x000000014355C440
void* sub_000000014355C440(Object_14355C440* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000143549190(pArg1, pArg2, pArg3, pArg4, pArg5);
    pArg1->p00 = g_0000000148215790;
    pArg1->n40 = 0;
    __stosb((unsigned char*)(&pArg1->n44), 0, 44);
    pArg1->n70 = 1;
    pArg1->p78 = nullptr;
    pArg1->n80 = 1;
    pArg1->n81 = 1;
    pArg1->p88 = nullptr;
    pArg1->n90 = 1;
    pArg1->n91 = 1;
    pArg1->p98 = nullptr;
    pArg1->nA0 = 0;
    pArg1->pA8 = nullptr;
    pArg1->pB0 = g_0000000148214588;
    pArg1->nB8 = -1;
    __stosb((unsigned char*)(&pArg1->nBC), 0, 16);
    pArg1->nCC = 0;
    pArg1->pD0 = nullptr;
    return pArg1;
}
