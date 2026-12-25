// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140674680;
struct Object_140677820;
struct Object_140677820
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x5F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x5F];
    int n160;                               // 0x160
    int n164;                               // 0x164
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
    int n178;                               // 0x178
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000140674680(Object_140674680*);   // 0x0000000140674680
void* sub_0000000140674780(void*);   // 0x0000000140674780

// 0x0000000140677820
void* sub_0000000140677820(Object_140677820* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = nullptr;
    void* pLocal1 = &pArg1->n10;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->n38 = 2;
    __stosb((unsigned char*)(&pArg1->n40), 0, 96);
    sub_0000000140674780(&pArg1->nA0);
    sub_0000000140674680((Object_140674680*)(&pArg1->n100));
    pArg1->n160 = 1;
    pArg1->n164 = 1;
    pArg1->n168 = 3;
    pArg1->n16C = 2;
    pArg1->n170 = 4;
    pArg1->n174 = 6;
    pArg1->n178 = 0;
    return pArg1;
}
