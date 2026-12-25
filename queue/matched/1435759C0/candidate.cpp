// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143549190;
struct Object_1435759C0;
struct Object_1435759C0
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_143549190
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    void* p98;                              // 0x98
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    void* pA8;                              // 0xA8
    unsigned char nB0;                      // 0xB0
    unsigned char nB1;                      // 0xB1
    Object_1435759C0 tB2;                   // 0xB2
    char _unk0xC2[0x6];
    void* pC8;                              // 0xC8
    int nD0;                                // 0xD0
    int nD4;                                // 0xD4
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x97];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x17];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x3];
    int n18C;                               // 0x18C
};
#pragma pack(pop)

extern Object_1435759C0 g_000000014821B710;   // 0x000000014821B710
extern char g_000000014821C040[];   // 0x000000014821C040
void* GetAllocator();   // 0x0000000143537290
void* sub_0000000143539090(void*);   // 0x0000000143539090
void* sub_0000000143549190(Object_143549190*, void*, void*, void*, void*);   // 0x0000000143549190
void* sub_00000001435790E0(void*, void*, int, int);   // 0x00000001435790E0
void* sub_00000001435791A0(void*, void*);   // 0x00000001435791A0

// 0x00000001435759C0
void* sub_00000001435759C0(Object_143549190* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000143549190(pArg1, pArg2, pArg3, pArg4, pArg5);
    pArg1->p00 = g_000000014821C040;
    pArg1->n40 = 0;
    pArg1->p48 = pArg5;
    __stosb((unsigned char*)(&pArg1->n50), 0, 64);
    sub_0000000143539090(&pArg1->n90);
    pArg1->p98 = nullptr;
    pArg1->nA0 = 0;
    pArg1->nA4 = 0;
    pArg1->pA8 = nullptr;
    pArg1->nB0 = 0;
    pArg1->nB1 = 0;
    pArg1->tB2 = g_000000014821B710;
    pArg1->pC8 = nullptr;
    pArg1->nD0 = 0;
    pArg1->nD4 = 0;
    sub_00000001435790E0(&pArg1->nD8, GetAllocator(), 8, 1);
    sub_00000001435791A0(&pArg1->n170, GetAllocator());
    pArg1->n188 = 0;
    pArg1->n18C = 0;
    return pArg1;
}
