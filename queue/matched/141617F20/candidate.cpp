// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_141617F20;
struct Object_141617F20
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                     // 0x558
    unsigned char n559;                     // 0x559
    unsigned char n55A;                     // 0x55A
    unsigned char n55B;                     // 0x55B
    int n55C;                               // 0x55C
    int n560;                               // 0x560
    int n564;                               // 0x564
    unsigned char n568;                     // 0x568
    char _unk0x569[0x7];
    int n570;                               // 0x570
    char _unk0x574[0x4];
    unsigned char n578;                     // 0x578
    char _unk0x579[0x27];
    unsigned char n5A0;                     // 0x5A0
    char _unk0x5A1[0x27];
    unsigned char n5C8;                     // 0x5C8
    char _unk0x5C9[0x3];
    float f5CC;                             // 0x5CC
    unsigned char n5D0;                     // 0x5D0
    char _unk0x5D1[0x7];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x27];
    void* p600;                             // 0x600
    unsigned char n608;                     // 0x608
    char _unk0x609[0x27];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x27];
    void* p658;                             // 0x658
    void* p660;                             // 0x660
    unsigned char n668;                     // 0x668
    char _unk0x669[0x27];
    void* p690;                             // 0x690
};

extern char g_0000000145FAC328[];   // 0x0000000145FAC328
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001415E6490(void*, void*, void*);   // 0x00000001415E6490
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000141617F20
void* sub_0000000141617F20(Object_141617F20* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415E6490(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FAC328;
    pArg1->n558 = 1;
    pArg1->n559 = 0;
    pArg1->n55A = 0;
    pArg1->n55B = 1;
    pArg1->n55C = 100;
    pArg1->n560 = 200;
    pArg1->n564 = -1;
    __stosb((unsigned char*)(&pArg1->n568), 0, 8);
    pArg1->n570 = 50;
    void* pLocal1 = &pArg1->n578;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)"none", (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n5A0;
    unsigned char nLocal4;
    sub_00000001403353E0(pLocal3, (void const*)"click", (unsigned long long)sub_0000000140335370(&nLocal4));
    pArg1->n5C8 = 0;
    pArg1->f5CC = 0.0f;
    pArg1->n5D0 = 0;
    InlineString16(&pArg1->n5D8);
    pArg1->p600 = nullptr;
    InlineString16(&pArg1->n608);
    InlineString16(&pArg1->n630);
    pArg1->p658 = nullptr;
    pArg1->p660 = nullptr;
    InlineString16(&pArg1->n668);
    pArg1->p690 = nullptr;
    return pArg1;
}
