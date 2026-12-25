// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143321130;
struct Object_143321130
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    int n60;                                // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x57];
    unsigned char nC0;                      // 0xC0
};

extern char g_00000001481A17E0[];   // 0x00000001481A17E0
void* sub_00000001432E7650(void*);   // 0x00000001432E7650
void* sub_0000000143321CA0(void*);   // 0x0000000143321CA0

// 0x0000000143321130
void* sub_0000000143321130(Object_143321130* pArg1)
{
    sub_00000001432E7650(pArg1);
    pArg1->p00 = g_00000001481A17E0;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->n48 = 0;
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    pArg1->n60 = 0;
    __stosb((unsigned char*)(&pArg1->n68), 0, 88);
    sub_0000000143321CA0(&pArg1->nC0);
    return pArg1;
}
