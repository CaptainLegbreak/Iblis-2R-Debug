// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143321300;
struct Object_143321300
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x57];
    unsigned char n90;                      // 0x90
};

extern char g_00000001481A1800[];   // 0x00000001481A1800
void* sub_00000001432E76D0(void*);   // 0x00000001432E76D0

// 0x0000000143321300
void* sub_0000000143321300(Object_143321300* pArg1)
{
    sub_00000001432E76D0(pArg1);
    pArg1->p00 = g_00000001481A1800;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    __stosb((unsigned char*)(&pArg1->n38), 0, 88);
    __stosb((unsigned char*)(&pArg1->n90), 0, 24);
    return pArg1;
}
