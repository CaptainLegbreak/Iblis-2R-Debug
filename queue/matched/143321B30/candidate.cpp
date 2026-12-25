// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143321B30;
struct Object_143321B30
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
};

extern char g_00000001481A1B18[];   // 0x00000001481A1B18
void* sub_000000014327DC60(void*, void*);   // 0x000000014327DC60
void* sub_0000000143320140(void*);   // 0x0000000143320140
void* sub_0000000143321BE0(void*, void*);   // 0x0000000143321BE0

// 0x0000000143321B30
void* sub_0000000143321B30(Object_143321B30* pArg1, void* pArg2)
{
    sub_000000014327DC60(pArg1, pArg2);
    pArg1->p00 = g_00000001481A1B18;
    sub_0000000143321BE0(&pArg1->n20, pArg2);
    pArg1->p40 = nullptr;
    __stosb((unsigned char*)(&pArg1->n48), 0, 8);
    sub_0000000143320140(&pArg1->n50);
    return pArg1;
}
