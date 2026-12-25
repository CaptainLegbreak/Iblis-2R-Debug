// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_141105B50;
struct Object_141105B50
{
    void* p00;                              // 0x00
    char _unk0x08[0x40];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                      // 0x88
};

extern char g_0000000145E14650[];   // 0x0000000145E14650
void* sub_0000000140675B40(void*);   // 0x0000000140675B40
void* sub_0000000141106750(void*);   // 0x0000000141106750

// 0x0000000141105B50
void* sub_0000000141105B50(Object_141105B50* pArg1)
{
    sub_0000000141106750(pArg1);
    pArg1->p00 = g_0000000145E14650;
    __stosb((unsigned char*)(&pArg1->n48), 0, 32);
    sub_0000000140675B40(&pArg1->n48);
    __stosb((unsigned char*)(&pArg1->n68), 0, 32);
    sub_0000000140675B40(&pArg1->n68);
    __stosb((unsigned char*)(&pArg1->n88), 0, 32);
    sub_0000000140675B40(&pArg1->n88);
    return pArg1;
}
