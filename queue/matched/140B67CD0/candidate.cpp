// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct Object_140B67030;
struct Object_140B67030_1;
struct Object_140B67200;
struct Object_140B67200_1;
struct Object_140B67CD0;
struct Object_140B67CD0_1;
struct Object_140B67CD0_2;
struct Object_140B67CD0_3;
struct Object_140B67CD0_3
{
    char _unk0x00[16];
};
struct Object_140B67CD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    Object_140B67CD0_3 a0C[15];
    char _unk0xFC[0x4];
    void* p100;                         // 0x100
    int a108[15];
    int a144[15];
    int a180[15];
    int a1BC[15];
    int n1F8;                           // 0x1F8
};
struct Object_140B67CD0_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B67CD0_2
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140B67030(Object_140B67030_1*, Object_140B67030*, int, int);   // 0x0000000140B67030
void sub_0000000140B67200(Object_140B67200_1*, Object_140B67200*, int, int);   // 0x0000000140B67200

// 0x0000000140B67CD0
int sub_0000000140B67CD0(unsigned char nArg1, Object_140B67CD0* pArg2)
{
    if (pArg2->a144[pArg2->n1F8] == -1)
    {
        int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x44E));
        pArg2->a144[pArg2->n1F8] = nLocal1;
        pArg2->a108[pArg2->n1F8] = pArg2->a144[pArg2->n1F8];
        int nLocal2 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x451));
        pArg2->a1BC[pArg2->n1F8] = nLocal2;
        pArg2->a180[pArg2->n1F8] = pArg2->a1BC[pArg2->n1F8];
    }
    else
    {
        int nLocal3 = (pArg2->a108[pArg2->n1F8] + pArg2->a180[pArg2->n1F8]) % 4;
        int nLocal4 = (pArg2->a180[pArg2->n1F8] + 1) % 2;
        if (nLocal3 == pArg2->a144[pArg2->n1F8] && nLocal4 == pArg2->a1BC[pArg2->n1F8])
        {
            return 0;
        }
        else
        {
            pArg2->a108[pArg2->n1F8] = nLocal3;
            pArg2->a180[pArg2->n1F8] = nLocal4;
        }
    }
    int nLocal5 = ((Object_140B67CD0_1*)pArg2->p100)[pArg2->n1F8].n0C;
    if (pArg2->a180[pArg2->n1F8] == 1)
    {
        sub_0000000140B67030((Object_140B67030_1*)(&((Object_140B67CD0_2*)(&pArg2->a0C[nLocal5]))->n00), (Object_140B67030*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 2);
    }
    else
    {
        sub_0000000140B67200((Object_140B67200_1*)(&((Object_140B67CD0_2*)(&pArg2->a0C[nLocal5]))->n00), (Object_140B67200*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 2);
    }
    return 1;
}
