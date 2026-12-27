// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct Object_140B7C360;
struct Object_140B7C360_1;
struct Object_140B7C360_2;
struct Object_140B7C360
{
    char _unk0x00[0x3B624];
    int n3B624;                         // 0x3B624
    void* p3B628;                       // 0x3B628
};
struct Object_140B7C360_1
{
    char _unk0x00[0x10];
    Object_140B7C360_2* p10;            // 0x10
    int n18;                            // 0x18
};
struct Object_140B7C360_2
{
    int n00;                            // 0x00
};

extern char g_0000000145CFEC30[];   // 0x0000000145CFEC30

// 0x0000000140B7C360
void PATH_IDAStar_GetNextNeighborIndex(Object_140B7C360_1* pArg1, Object_140B7C360* pArg2)
{
    if (pArg2->n3B624)
    {
        pArg1->n18 = pArg1->p10->n00 + pArg1->n18 + ((int*)g_0000000145CFEC30)[(unsigned int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pArg2->p3B628, 32, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\IDAstar.cpp"), 192))] & 7;
        return;
    }
    pArg1->n18 = pArg1->p10->n00 + pArg1->n18 & 7;
}
