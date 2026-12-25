// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Object_140675B70;
struct Object_14067AA90;
struct Object_14068BF70;
struct Object_14068C0B0;
struct Object_14066F4B0;
struct Object_14066F4B0_1;
struct Object_14066F4B0_2;
struct Object_14066F4B0_3;
struct Object_14066F4B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
};
struct Object_14066F4B0_1
{
    void* _unk0x00[4];
};
struct Object_14066F4B0_2
{
    void* p00;                          // 0x00
};
struct Object_14066F4B0_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Interface_14066F4B0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140668FB0(void*, void*);   // 0x0000000140668FB0
void* sub_00000001406723D0(void*, void*);   // 0x00000001406723D0
void* sub_0000000140675B70(Object_140675B70*);   // 0x0000000140675B70
void* sub_0000000140679DD0(void*, void*);   // 0x0000000140679DD0
void* sub_000000014067AA90(Object_14067AA90*, long long);   // 0x000000014067AA90
bool sub_000000014067AFE0(void*);   // 0x000000014067AFE0
void* sub_000000014068B160(void*);   // 0x000000014068B160
void sub_000000014068BF70(Object_14068BF70*, void*);   // 0x000000014068BF70
void sub_000000014068BFE0(void*, unsigned long long);   // 0x000000014068BFE0
void* sub_000000014068C0B0(Object_14068C0B0*);   // 0x000000014068C0B0
int sub_000000014068CAE0();   // 0x000000014068CAE0
void* sub_00000001416FE240();   // 0x00000001416FE240

// 0x000000014066F4B0
void* sub_000000014066F4B0(void* pArg1)
{
    unsigned int nLocal1 = sub_000000014068CAE0();
    if ((void*)(unsigned long long)nLocal1 >= sub_000000014068C0B0((Object_14068C0B0*)pArg1))
    {
        void* pLocal2 = pArg1;
        sub_000000014068BFE0(pLocal2, (unsigned long long)nLocal1 + 1);
    }
    void* pLocal3 = pArg1;
    Object_14066F4B0* pLocal4 = (Object_14066F4B0*)sub_000000014067AA90((Object_14067AA90*)pLocal3, (unsigned long long)nLocal1);
    if (!sub_000000014067AFE0(&pLocal4->n20))
    {
        void* pLocal5 = sub_00000001416FE240();
        void* pLocal6 = sub_0000000140335550((void*)200, ((Interface_14066F4B0*)pLocal5)->vf1(200, 1));
        __stosb((unsigned char*)pLocal6, 0, 200);
        void* pLocal7 = &pLocal4->n20;
        sub_000000014068BF70((Object_14068BF70*)pLocal7, sub_0000000140675B70((Object_140675B70*)pLocal6));
        Object_14066F4B0_1 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10;
        sub_0000000140679DD0(&pLocal4->n00, sub_0000000140668FB0(pLocal8, ((Object_14066F4B0_2*)sub_00000001406723D0(&pLocal10, sub_000000014068B160(&pLocal4->n20)))->p00));
    }
    void* pLocal11 = pArg1;
    return sub_000000014068B160(&((Object_14066F4B0_3*)sub_000000014067AA90((Object_14067AA90*)pLocal11, (unsigned long long)nLocal1))->n20);
}
