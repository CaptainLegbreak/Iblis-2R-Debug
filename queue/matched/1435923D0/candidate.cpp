// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1435923D0;
struct Object_1435923D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    char _unk0x59[0x4F];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x10];
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    void* pD8;                              // 0xD8
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x1EF];
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x7];
    void* p2E0;                             // 0x2E0
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0x3];
    int n2EC;                               // 0x2EC
    unsigned char n2F0;                     // 0x2F0
};

extern char g_0000000148221870[];   // 0x0000000148221870
extern char g_00000001482218B0[];   // 0x00000001482218B0
void* sub_0000000143549190(void*, void*, void*, void*, void*);   // 0x0000000143549190
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143591850(void*);   // 0x0000000143591850
void* sub_00000001435D5B20(void*);   // 0x00000001435D5B20
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435923D0
void* sub_00000001435923D0(Object_1435923D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000143549190(pArg1, pArg2, pArg3, pArg4, pArg5);
    sub_0000000143591850(&pArg1->p40);
    pArg1->p00 = g_0000000148221870;
    pArg1->p40 = g_00000001482218B0;
    pArg1->n48 = 0;
    pArg1->p50 = pArg5;
    __stosb((unsigned char*)(&pArg1->n58), 0, 64);
    pArg1->pA8 = nullptr;
    pArg1->pC0 = nullptr;
    pArg1->pC8 = nullptr;
    pArg1->nD0 = 0;
    pArg1->pD8 = nullptr;
    pArg1->nE0 = 0;
    sub_00000001435D5B20(&pArg1->nE8);
    pArg1->n2D8 = 0;
    pArg1->p2E0 = nullptr;
    pArg1->n2E8 = 0;
    pArg1->n2EC = -1;
    pArg1->n2F0 = 0;
    return pArg1;
}
