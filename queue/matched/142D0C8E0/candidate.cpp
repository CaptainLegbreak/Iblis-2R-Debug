// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>
#include "Fog/NarrowCast.h"

struct Object_142D0C8E0;
struct Object_142D0C8E0_1;
struct Object_142D0C8E0_2;
struct Object_142D0C8E0_3;
struct Object_142D0C8E0_4;
struct Object_142D0C8E0_5;
struct Object_142D0C8E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
#pragma pack(push, 1)
struct Object_142D0C8E0_1
{
    char _unk0x00[0x2E0];
    float f2E0;                         // 0x2E0
    void* p2E4;                         // 0x2E4
    int n2EC;                           // 0x2EC
    char _unk0x2F0[0x450];
    unsigned char n740;                 // 0x740
};
#pragma pack(pop)
struct Object_142D0C8E0_2
{
    char _unk0x00[0x280];
    void* p280;                         // 0x280
    int n288;                           // 0x288
    char _unk0x28C[0x4];
    int n290;                           // 0x290
    float f294;                         // 0x294
};
struct Object_142D0C8E0_3
{
    void* _unk0x00[1];
};
struct Object_142D0C8E0_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    int n14;                            // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    __m128 n30;                         // 0x30
};
struct Object_142D0C8E0_5
{
    char _unk0x00[0x43C];
    float f43C;                         // 0x43C
    float f440;                         // 0x440
    float f444;                         // 0x444
    float f448;                         // 0x448
    float f44C;                         // 0x44C
    unsigned char n450;                 // 0x450
    char _unk0x451[0x3];
    float f454;                         // 0x454
    char _unk0x458[0x14CC];
    float f1924;                        // 0x1924
};

extern char g_0000000149A61280[];   // 0x0000000149A61280
int sub_0000000142D0C7D0(void*, int);   // 0x0000000142D0C7D0
void* sub_0000000142D3C330(void*, void*);   // 0x0000000142D3C330
void* sub_0000000142D4A320(void*);   // 0x0000000142D4A320

// 0x0000000142D0C8E0
bool sub_0000000142D0C8E0(Object_142D0C8E0_1* pArg1, Object_142D0C8E0_2* pArg2, Object_142D0C8E0* pArg3)
{
    pArg3->n00 = sub_0000000142D0C7D0(&pArg1->n740, 1);
    pArg3->n04 = sub_0000000142D0C7D0(&pArg1->n740, 2);
    pArg3->n08 = sub_0000000142D0C7D0(&pArg1->n740, 4);
    pArg2->n290 = sub_0000000140382210((unsigned long long)(sub_0000000142D4A320(&pArg1->n740)));
    pArg2->f294 = pArg1->f2E0;
    *(Object_142D0C8E0_3*)&pArg2->p280 = *(Object_142D0C8E0_3*)&pArg1->p2E4;
    pArg2->n288 = pArg1->n2EC;
    int nLocal1 = 0;
    for (; nLocal1 < pArg2->n290; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n740;
        ((Object_142D0C8E0_4*)pArg2)[nLocal1].f0C = ((Object_142D0C8E0_5*)sub_0000000142D3C330(pLocal2, (void*)(long long)nLocal1))->f448;
        void* pLocal3 = &pArg1->n740;
        ((Object_142D0C8E0_4*)pArg2)[nLocal1].f00 = ((Object_142D0C8E0_5*)sub_0000000142D3C330(pLocal3, (void*)(long long)nLocal1))->f43C;
        void* pLocal4 = &pArg1->n740;
        ((Object_142D0C8E0_4*)pArg2)[nLocal1].n14 = ((Object_142D0C8E0_5*)sub_0000000142D3C330(pLocal4, (void*)(long long)nLocal1))->n450;
        void* pLocal5 = &pArg1->n740;
        ((Object_142D0C8E0_4*)pArg2)[nLocal1].f08 = ((Object_142D0C8E0_5*)sub_0000000142D3C330(pLocal5, (void*)(long long)nLocal1))->f444;
        void* pLocal6 = &pArg1->n740;
        ((Object_142D0C8E0_4*)pArg2)[nLocal1].f04 = ((Object_142D0C8E0_5*)sub_0000000142D3C330(pLocal6, (void*)(long long)nLocal1))->f440;
        void* pLocal7 = &pArg1->n740;
        ((Object_142D0C8E0_4*)pArg2)[nLocal1].f10 = ((Object_142D0C8E0_5*)sub_0000000142D3C330(pLocal7, (void*)(long long)nLocal1))->f44C;
        void* pLocal8 = &pArg1->n740;
        ((Object_142D0C8E0_4*)pArg2)[nLocal1].f18 = ((Object_142D0C8E0_5*)sub_0000000142D3C330(pLocal8, (void*)(long long)nLocal1))->f454;
        void* pLocal9 = &pArg1->n740;
        ((Object_142D0C8E0_4*)pArg2)[nLocal1].f1C = ((Object_142D0C8E0_5*)sub_0000000142D3C330(pLocal9, (void*)(long long)nLocal1))->f1924;
    }
    int nLocal10 = 0;
    for (; nLocal10 < 10; ++nLocal10)
    {
        ((Object_142D0C8E0_4*)pArg2)[nLocal10].n20 = 0;
        ((Object_142D0C8E0_4*)pArg2)[nLocal10].n24 = 0;
        ((Object_142D0C8E0_4*)pArg2)[nLocal10].n30 = ((__m128*)g_0000000149A61280)[nLocal10];
        ((Object_142D0C8E0_4*)pArg2)[nLocal10].n28 = 0;
    }
    return true;
}
