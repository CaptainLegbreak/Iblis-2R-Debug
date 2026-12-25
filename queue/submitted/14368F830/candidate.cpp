// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143685B20;
struct Object_1436976E0;
struct Object_1436976E0_1;
struct Object_1436A8AA0;
struct Object_14368F830;
struct Object_14368F830_1;
struct Object_14368F830_2;
struct Object_14368F830_3;
struct Object_14368F830
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2E];
};
struct Object_14368F830_1
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x1F];
    void* pB8;                          // 0xB8
    char _unk0xC0[0x8];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x1F];
    void* pE8;                          // 0xE8
    char _unk0xF0[0x20];
    void* p110;                         // 0x110
    void* p118;                         // 0x118
    void* p120;                         // 0x120
    char _unk0x128[0x20];
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    char _unk0x158[0x4];
    int n15C;                           // 0x15C
    int n160;                           // 0x160
    char _unk0x164[0x34];
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
    char _unk0x1B0[0x130];
    unsigned char n2E0;                 // 0x2E0
    char _unk0x2E1[0x5F];
    unsigned char n340;                 // 0x340
    char _unk0x341[0x65];
    unsigned char n3A6;                 // 0x3A6
    char _unk0x3A7[0x8];
    unsigned char n3AF;                 // 0x3AF
    char _unk0x3B0[0xC8];
    unsigned char n478;                 // 0x478
    char _unk0x479[0x357];
    void* p7D0;                         // 0x7D0
    void* p7D8;                         // 0x7D8
};
struct Object_14368F830_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8C];
    int n94;                            // 0x94
    void* p98;                          // 0x98
    char _unk0xA0[0x18];
    void* pB8;                          // 0xB8
    char _unk0xC0[0x8];
    void* pC8;                          // 0xC8
    char _unk0xD0[0x40];
    void* p110;                         // 0x110
    void* p118;                         // 0x118
    char _unk0x120[0x28];
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    char _unk0x158[0x4];
    int n15C;                           // 0x15C
    int n160;                           // 0x160
    char _unk0x164[0x34];
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    char _unk0x1A8[0x48];
    long long a1F0[54];
    char _unk0x3A0[0x6];
    unsigned char n3A6;                 // 0x3A6
    char _unk0x3A7[0x3];
    unsigned char n3AA;                 // 0x3AA
    char _unk0x3AB[0x4];
    unsigned char n3AF;                 // 0x3AF
};
struct Object_14368F830_3
{
    long long _unk0x00[4];
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern unsigned char g_000000014B07C054;   // 0x000000014B07C054
void sub_0000000143685B20(Object_143685B20*);   // 0x0000000143685B20
void sub_000000014368A4D0(void*);   // 0x000000014368A4D0
void sub_000000014368ABD0(void*);   // 0x000000014368ABD0
void sub_00000001436975B0(void*, void*, void*, void*);   // 0x00000001436975B0
void sub_00000001436976E0(Object_1436976E0*, Object_1436976E0_1*, char*, int);   // 0x00000001436976E0
void sub_00000001436A8AA0(Object_1436A8AA0*, void*);   // 0x00000001436A8AA0

// 0x000000014368F830
void sub_000000014368F830(void* pArg1, Object_14368F830_1* pArg2, Object_14368F830_2* pArg3)
{
    Object_14368F830 tLocal1;
    tLocal1.n00 = g_000000014B07C054;
    __stosb((unsigned char*)(&tLocal1.n01), 0, 45);
    int nLocal2 = -1;
    sub_000000014368A4D0(&pArg2->p120);
    sub_000000014368A4D0(&pArg2->pE8);
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg2->p120);
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg2->pE8);
    sub_0000000143685B20((Object_143685B20*)(&pArg2->n340));
    sub_0000000143685B20((Object_143685B20*)(&pArg2->n2E0));
    pArg3->p00 = pArg1;
    pArg3->n3AF = pArg2->n3AF;
    if (pArg3->n3AF)
    {
        do
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg3->p198);
            pArg3->p198 = 0;
        } while (false);
        do
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg3->p1A0);
            pArg3->p1A0 = 0;
        } while (false);
        pArg3->p198 = pArg2->p198;
        pArg3->p1A0 = pArg2->p1A0;
        pArg2->p198 = 0;
        pArg2->p1A0 = 0;
    }
    pArg3->n3A6 = pArg2->n3A6;
    if (pArg3->n3A6)
    {
        do
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg3->p148);
            pArg3->p148 = 0;
        } while (false);
        do
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg3->p110);
            pArg3->p110 = 0;
        } while (false);
        do
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg3->p150);
            pArg3->p150 = 0;
        } while (false);
        do
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg3->p118);
            pArg3->p118 = 0;
        } while (false);
        pArg3->p148 = pArg2->p148;
        pArg3->p110 = pArg2->p110;
        pArg3->p150 = pArg2->p150;
        pArg3->p118 = pArg2->p118;
        pArg2->p148 = 0;
        pArg2->p110 = 0;
        pArg2->p150 = 0;
        pArg2->p118 = 0;
    }
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg2->p148);
        pArg2->p148 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg2->p110);
        pArg2->p110 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg2->p150);
        pArg2->p150 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg2->p118);
        pArg2->p118 = 0;
    } while (false);
    sub_000000014368A4D0(&pArg3->p98);
    sub_000000014368A4D0(&pArg3->pC8);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg3->p98);
        pArg3->p98 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg3->pC8);
        pArg3->pC8 = 0;
    } while (false);
    *(Object_14368F830_3*)(&pArg3->p98) = *(Object_14368F830_3*)(&pArg2->n98);
    *(Object_14368F830_3*)(&pArg3->pC8) = *(Object_14368F830_3*)(&pArg2->nC8);
    pArg3->n160 = pArg2->n160;
    pArg3->n15C = pArg2->n15C;
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg3->pB8);
        pArg3->pB8 = 0;
    } while (false);
    pArg3->pB8 = pArg2->pB8;
    pArg2->pB8 = 0;
    if (pArg3->n94 == 3)
    {
        sub_00000001436975B0(pArg1, (void*)pArg3->a1F0[0], &tLocal1, &nLocal2);
    }
    sub_00000001436976E0((Object_1436976E0*)pArg1, (Object_1436976E0_1*)pArg3, (char*)(&tLocal1), nLocal2);
    sub_000000014368ABD0(pArg2);
    pArg3->n3AA = 1;
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg2->p198);
        pArg2->p198 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg2->p1A0);
        pArg2->p1A0 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg2->p1A8);
        pArg2->p1A8 = 0;
    } while (false);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg2->p7D8);
        pArg2->p7D8 = 0;
    } while (false);
    sub_00000001436A8AA0((Object_1436A8AA0*)(&pArg2->n478), 0);
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg2->p7D0);
        pArg2->p7D0 = 0;
    } while (false);
}
