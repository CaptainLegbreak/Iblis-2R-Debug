// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B5BF0;
struct Object_1415F9DF0;
struct Object_1415F9DF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x8CF];
    unsigned char nA38;                     // 0xA38
    unsigned char nA39;                     // 0xA39
    char _unk0xA3A[0x2];
    int nA3C;                               // 0xA3C
    int nA40;                               // 0xA40
    int nA44;                               // 0xA44
    unsigned char nA48;                     // 0xA48
    char _unk0xA49[0x7];
    int nA50;                               // 0xA50
};

extern char g_0000000145FA8780[];   // 0x0000000145FA8780
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0
void* sub_00000001415F99C0(void*);   // 0x00000001415F99C0

// 0x00000001415F9DF0
void* sub_00000001415F9DF0(Object_1415F9DF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA8780;
    sub_00000001415F99C0(&pArg1->n168);
    pArg1->nA38 = 1;
    pArg1->nA39 = 0;
    pArg1->nA3C = 20;
    pArg1->nA40 = 5;
    pArg1->nA44 = 1000;
    __stosb((unsigned char*)(&pArg1->nA48), 0, 8);
    pArg1->nA50 = 22;
    return pArg1;
}
