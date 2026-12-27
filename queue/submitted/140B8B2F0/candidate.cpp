// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct Object_140B8B5A0;
struct Object_140B8B2F0;
struct Object_140B8B2F0_1;
struct Object_140B8B2F0_2;
struct Object_140B8B2F0_3;
struct Object_140B8B2F0_4;
struct Object_140B8B2F0_1
{
    char _unk0x00[16];
};
struct Object_140B8B2F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    Object_140B8B2F0_1 a0C[15];
    char _unk0xFC[0x4];
    void* p100;                         // 0x100
    int a108[15];
    int a144[45];
    int n1F8;                           // 0x1F8
};
struct Object_140B8B2F0_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B8B2F0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B8B2F0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};

void sub_0000000140B8B5A0(Object_140B8B5A0*, int);   // 0x0000000140B8B5A0

// 0x0000000140B8B2F0
int sub_0000000140B8B2F0(unsigned char nArg1, Object_140B8B2F0* pArg2)
{
    int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"), 81));
    pArg2->a108[pArg2->n1F8] = nLocal1;
    pArg2->a144[pArg2->n1F8] = nLocal1;
    Object_140B8B2F0_3* pLocal2 = (Object_140B8B2F0_3*)(&pArg2->a0C[pArg2->n1F8]);
    sub_0000000140B8B5A0((Object_140B8B5A0*)pLocal2, nLocal1);
    int nLocal3 = ((Object_140B8B2F0_2*)pArg2->p100)[pArg2->n1F8].n0C;
    Object_140B8B2F0_4* pLocal4 = (Object_140B8B2F0_4*)(&pArg2->a0C[nLocal3]);
    pLocal2->n00 = pLocal4->n00 - pLocal2->n08;
    pLocal2->n04 = pLocal4->n04 - pLocal2->n0C + pLocal4->n0C - 16;
    return 1;
}
