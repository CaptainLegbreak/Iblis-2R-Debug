// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140847390;
struct Object_1415B5BF0;
struct Object_140847390
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x1F];
    int n188;                               // 0x188
    unsigned char n18C;                     // 0x18C
    char _unk0x18D[0x1F];
    int n1AC;                               // 0x1AC
    int n1B0;                               // 0x1B0
    unsigned char n1B4;                     // 0x1B4
    char _unk0x1B5[0x3];
    int n1B8;                               // 0x1B8
    unsigned char n1BC;                     // 0x1BC
    char _unk0x1BD[0x3];
    void* p1C0;                             // 0x1C0
    void* p1C8;                             // 0x1C8
};

extern char g_0000000145C997F8[];   // 0x0000000145C997F8
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000140847390
void* sub_0000000140847390(Object_140847390* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C997F8;
    __stosb((unsigned char*)(&pArg1->n168), 0, 32);
    pArg1->n188 = 0;
    __stosb((unsigned char*)(&pArg1->n18C), 0, 32);
    pArg1->n1AC = 0;
    pArg1->n1B0 = 1;
    pArg1->n1B4 = 0;
    pArg1->n1B8 = -1;
    pArg1->n1BC = 1;
    pArg1->p1C0 = nullptr;
    pArg1->p1C8 = nullptr;
    return pArg1;
}
