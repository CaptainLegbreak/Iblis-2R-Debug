// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct Object_140B67030;
struct Object_140B67030_1;
struct Object_140B67200;
struct Object_140B67200_1;
struct Object_140B68480;
struct Object_140B68480_1;
struct Object_140B68480_2;
struct Object_140B68480_3;
struct Object_140B68480_3
{
    char _unk0x00[16];
};
struct Object_140B68480
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    Object_140B68480_3 a0C[15];
    char _unk0xFC[0x4];
    void* p100;                         // 0x100
    int a108[15];
    int a144[45];
    int n1F8;                           // 0x1F8
};
struct Object_140B68480_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B68480_2
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140B67030(Object_140B67030_1*, Object_140B67030*, int, int);   // 0x0000000140B67030
void sub_0000000140B67200(Object_140B67200_1*, Object_140B67200*, int, int);   // 0x0000000140B67200

// 0x0000000140B68480
int sub_0000000140B68480(unsigned char nArg1, Object_140B68480* pArg2)
{
    if (pArg2->a144[pArg2->n1F8] == -1)
    {
        int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x4DA)) + 1;
        pArg2->a144[pArg2->n1F8] = nLocal1;
        pArg2->a108[pArg2->n1F8] = pArg2->a144[pArg2->n1F8];
    }
    else
    {
        int nLocal2 = pArg2->a108[pArg2->n1F8] == 1 ? 2 : 1;
        if (nLocal2 == pArg2->a144[pArg2->n1F8])
        {
            return 0;
        }
        else
        {
            pArg2->a108[pArg2->n1F8] = nLocal2;
        }
    }
    int nLocal3 = ((Object_140B68480_1*)pArg2->p100)[pArg2->n1F8].n0C;
    if (pArg2->a108[pArg2->n1F8] == 1)
    {
        sub_0000000140B67030((Object_140B67030_1*)(&((Object_140B68480_2*)(&pArg2->a0C[nLocal3]))->n00), (Object_140B67030*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 0);
    }
    else
    {
        sub_0000000140B67200((Object_140B67200_1*)(&((Object_140B68480_2*)(&pArg2->a0C[nLocal3]))->n00), (Object_140B67200*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 0);
    }
    return 1;
}
