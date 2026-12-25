// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Object_14067AA90;
struct Object_14068BF70;
struct Object_14068C0B0;
struct Object_141105B50;
struct Object_1410DB750;
struct Object_1410DB750_1;
struct Object_1410DB750_2;
struct Object_1410DB750_3;
struct Object_1410DB750
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
};
struct Object_1410DB750_1
{
    void* _unk0x00[4];
};
struct Object_1410DB750_2
{
    void* p00;                          // 0x00
};
struct Object_1410DB750_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Interface_1410DB750
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140679DD0(void*, void*);   // 0x0000000140679DD0
void* sub_000000014067AA90(Object_14067AA90*, long long);   // 0x000000014067AA90
bool sub_000000014067AFE0(void*);   // 0x000000014067AFE0
void* sub_000000014068B160(void*);   // 0x000000014068B160
void sub_000000014068BF70(Object_14068BF70*, void*);   // 0x000000014068BF70
void sub_000000014068BFE0(void*, unsigned long long);   // 0x000000014068BFE0
void* sub_000000014068C0B0(Object_14068C0B0*);   // 0x000000014068C0B0
void* sub_00000001410BDF30(void*, void*);   // 0x00000001410BDF30
void* sub_00000001410F1EE0(void*, void*);   // 0x00000001410F1EE0
void* sub_0000000141105B50(Object_141105B50*);   // 0x0000000141105B50
int sub_0000000141134160();   // 0x0000000141134160
void* sub_00000001416FE240();   // 0x00000001416FE240

// 0x00000001410DB750
void* sub_00000001410DB750(void* pArg1)
{
    unsigned int nLocal1 = sub_0000000141134160();
    if ((void*)(unsigned long long)nLocal1 >= sub_000000014068C0B0((Object_14068C0B0*)pArg1))
    {
        void* pLocal2 = pArg1;
        sub_000000014068BFE0(pLocal2, (unsigned long long)nLocal1 + 1);
    }
    void* pLocal3 = pArg1;
    Object_1410DB750* pLocal4 = (Object_1410DB750*)sub_000000014067AA90((Object_14067AA90*)pLocal3, (unsigned long long)nLocal1);
    if (!sub_000000014067AFE0(&pLocal4->n20))
    {
        void* pLocal5 = sub_00000001416FE240();
        void* pLocal6 = sub_0000000140335550((void*)168, ((Interface_1410DB750*)pLocal5)->vf1(168, 1));
        __stosb((unsigned char*)pLocal6, 0, 168);
        void* pLocal7 = &pLocal4->n20;
        sub_000000014068BF70((Object_14068BF70*)pLocal7, sub_0000000141105B50((Object_141105B50*)pLocal6));
        Object_1410DB750_1 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10;
        sub_0000000140679DD0(&pLocal4->n00, sub_00000001410BDF30(pLocal8, ((Object_1410DB750_2*)sub_00000001410F1EE0(&pLocal10, sub_000000014068B160(&pLocal4->n20)))->p00));
    }
    void* pLocal11 = pArg1;
    return sub_000000014068B160(&((Object_1410DB750_3*)sub_000000014067AA90((Object_14067AA90*)pLocal11, (unsigned long long)nLocal1))->n20);
}
