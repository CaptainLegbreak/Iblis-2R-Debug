// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140675B70;
struct Object_140675B70
{
    void* p00;                              // 0x00
    char _unk0x08[0x60];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x1F];
    unsigned char nA8;                      // 0xA8
};

extern char g_0000000145C6B3F8[];   // 0x0000000145C6B3F8
void* sub_0000000140675B40(void*);   // 0x0000000140675B40
void* sub_0000000140675E10(void*);   // 0x0000000140675E10

// 0x0000000140675B70
void* sub_0000000140675B70(Object_140675B70* pArg1)
{
    sub_0000000140675E10(pArg1);
    pArg1->p00 = g_0000000145C6B3F8;
    __stosb((unsigned char*)(&pArg1->n68), 0, 32);
    sub_0000000140675B40(&pArg1->n68);
    __stosb((unsigned char*)(&pArg1->n88), 0, 32);
    sub_0000000140675B40(&pArg1->n88);
    __stosb((unsigned char*)(&pArg1->nA8), 0, 32);
    sub_0000000140675B40(&pArg1->nA8);
    return pArg1;
}
