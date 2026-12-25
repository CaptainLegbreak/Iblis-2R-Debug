// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_144028220;
struct Object_144028220
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    float f88;                              // 0x88
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0xB];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x11F];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x7];
    void* p1C0;                             // 0x1C0
};

extern char g_00000001489EBCA8[];   // 0x00000001489EBCA8
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* Base_14064A530(void*, void*, void*);   // 0x00000001415B00B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144028220
void* sub_0000000144028220(Object_144028220* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489EBCA8;
    pArg1->f88 = 0.0f;
    __stosb((unsigned char*)(&pArg1->n8C), 0, 12);
    sub_0000000140385CB0(&pArg1->n98);
    pArg1->n1B8 = 0;
    pArg1->p1C0 = nullptr;
    return pArg1;
}
