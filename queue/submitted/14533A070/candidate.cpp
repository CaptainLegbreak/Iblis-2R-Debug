// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_14533A070;
struct Object_14533A070
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    char _unk0x20[0x8];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    char _unk0x58[0x8];
    void* p60;                              // 0x60
};

extern char g_0000000149CF4BD0[];   // 0x0000000149CF4BD0
void sub_00000001453398B0(void*, char const*, ...);   // 0x00000001453398B0
void sub_000000014533A020(void*);   // 0x000000014533A020

// 0x000000014533A070
void sub_000000014533A070(Object_14533A070* pArg1)
{
    if ((pArg1->n10 ^ pArg1->n18) != 0x12345678)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF4BD0, pArg1, pArg1->n10, pArg1->n18);
        return;
    }
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->n10 = -1;
    pArg1->n18 = 0xDDDDDDDD;
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->n30 = 0;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    sub_000000014533A020(pArg1);
    if (pArg1->p60)
    {
        free(pArg1->p60);
        pArg1->p60 = nullptr;
    }
    free(pArg1);
}
