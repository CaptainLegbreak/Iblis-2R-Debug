// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1404448D0;
struct Object_1404448D0_1;
struct Object_1404448D0_2;
struct Object_1404448D0_3;
struct Object_1404448D0_4;
struct Object_1404448D0_4
{
    unsigned char n00;                      // 0x00
};
struct Object_1404448D0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1404448D0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1404448D0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1404448D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0xB];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x27];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x27];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x27];
    unsigned char n140;                     // 0x140
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000140385050(void*);   // 0x0000000140385050
void* sub_0000000140431E40(void*, unsigned char);   // 0x0000000140431E40
void* sub_0000000140432A50(void*, unsigned char);   // 0x0000000140432A50
void* sub_0000000140432E50(void*, unsigned char);   // 0x0000000140432E50
void* sub_0000000140434950(void*, unsigned char);   // 0x0000000140434950
void* sub_00000001404442A0(void*, void*);   // 0x00000001404442A0
void* sub_0000000140444460(void*);   // 0x0000000140444460
void sub_00000001404461B0(void*);   // 0x00000001404461B0

// 0x00000001404448D0
void* sub_00000001404448D0(Object_1404448D0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = (void*)"[<";
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    __stosb((unsigned char*)(&pArg1->n10), 0, 32);
    pArg1->n30 = 0;
    sub_0000000140444460(&pArg1->n34);
    sub_0000000140444460(&pArg1->n3C);
    void* pLocal1 = &pArg1->n48;
    int nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->n70 = 0;
    void* pLocal3 = &pArg1->n78;
    sub_00000001404442A0(pLocal3, pArg3);
    sub_0000000140385050(&pArg1->nA0);
    Object_1404448D0_1 tLocal4 = {};
    void* pLocal5 = &pArg1->nC8;
    sub_0000000140431E40(pLocal5, tLocal4.n00);
    Object_1404448D0_2 tLocal6 = {};
    void* pLocal7 = &pArg1->nF0;
    sub_0000000140432A50(pLocal7, tLocal6.n00);
    Object_1404448D0_3 tLocal8 = {};
    void* pLocal9 = &pArg1->n118;
    sub_0000000140432E50(pLocal9, tLocal8.n00);
    Object_1404448D0_4 tLocal10 = {};
    void* pLocal11 = &pArg1->n140;
    sub_0000000140434950(pLocal11, tLocal10.n00);
    sub_00000001404461B0(pArg3);
    return pArg1;
}
