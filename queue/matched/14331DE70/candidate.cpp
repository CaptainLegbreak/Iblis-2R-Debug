// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14331DE70;
struct Object_14331DE70
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    int nB0;                                // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    int nC8;                                // 0xC8
    unsigned char nCC;                      // 0xCC
    char _unk0xCD[0x7];
    unsigned char nD4;                      // 0xD4
    unsigned char nD5;                      // 0xD5
};

extern char g_00000001481A2DF8[];   // 0x00000001481A2DF8
extern char g_00000001481A2E08[];   // 0x00000001481A2E08
void* sub_000000014327DD50(void*, void*);   // 0x000000014327DD50
void* sub_0000000143321CA0(void*);   // 0x0000000143321CA0
void* sub_0000000143321CD0(void*);   // 0x0000000143321CD0

// 0x000000014331DE70
void* sub_000000014331DE70(Object_14331DE70* pArg1, void* pArg2)
{
    sub_000000014327DD50(pArg1, pArg2);
    pArg1->p00 = g_00000001481A2DF8;
    pArg1->p20 = g_00000001481A2E08;
    sub_0000000143321CA0(&pArg1->n28);
    pArg1->p50 = pArg2;
    pArg1->p58 = nullptr;
    sub_0000000143321CD0(&pArg1->n60);
    sub_0000000143321CD0(&pArg1->n88);
    pArg1->nB0 = 0;
    pArg1->pB8 = nullptr;
    pArg1->pC0 = nullptr;
    pArg1->nC8 = 0;
    __stosb((unsigned char*)(&pArg1->nCC), 0, 8);
    pArg1->nD4 = 0;
    pArg1->nD5 = 0;
    return pArg1;
}
