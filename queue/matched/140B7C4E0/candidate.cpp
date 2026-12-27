// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct Object_140B7C230;
struct Object_140B7C2F0;
struct Object_140B7C400;
struct Object_140B7C4E0;
struct Object_140B7C4E0_1;
struct Object_140B7C4E0_2;
struct Object_140B7C4E0_3;
struct Object_140B7C4E0_4;
struct Object_140B7C4E0_5;
struct Object_140B7C4E0_6;
struct Object_140B7C4E0_7;
struct Object_140B7C4E0_8;
struct Object_140B7C4E0_9;
struct Object_140B7C4E0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B7C4E0_1
{
    char _unk0x00[0x4];
    Object_140B7C4E0 t04;               // 0x04
    void* p08;                          // 0x08
    char _unk0x10[0xC];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x13];
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_140B7C4E0_5
{
    char _unk0x00[4];
};
struct Object_140B7C4E0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0xA8D0];
    int nA8D8;                          // 0xA8D8
    int nA8DC;                          // 0xA8DC
    int nA8E0;                          // 0xA8E0
    Object_140B7C4E0_5 aA8E4[50000];
    int n3B624;                         // 0x3B624
    void* p3B628;                       // 0x3B628
};
struct Object_140B7C4E0_3
{
    unsigned short n00;                 // 0x00
    short n02;                          // 0x02
    short n04;                          // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    char _unk0x0C[0x4];
    Object_140B7C4E0_9* p10;            // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    Object_140B7C4E0_8* p20;            // 0x20
    Object_140B7C4E0_7* p28;            // 0x28
};
struct Object_140B7C4E0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B7C4E0_6
{
    unsigned int n00;                   // 0x00
};
struct Object_140B7C4E0_7
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_140B7C4E0_8
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140B7C4E0_9
{
    int n00;                            // 0x00
};

extern char g_0000000145CFEC30[];   // 0x0000000145CFEC30
extern char g_0000000145CFEE70[];   // 0x0000000145CFEE70
int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850
int sub_0000000140B07DD0(Object_140B7C4E0, Object_140B7C4E0);   // 0x0000000140B07DD0
// iblis: differs the records it takes are written out in this unit
unsigned short sub_0000000140B7C190(Object_140B7C4E0, Object_140B7C4E0);   // 0x0000000140B7C190
// iblis: differs the records it takes are written out in this unit
void* PATH_IDAStar_GetNewNode(Object_140B7C230*);   // 0x0000000140B7C230
void* sub_0000000140B7C2B0(int, int);   // 0x0000000140B7C2B0
int sub_0000000140B7C2F0(Object_140B7C2F0*, int);   // 0x0000000140B7C2F0
void* sub_0000000140B7C400(Object_140B7C400*, Object_140B7C400**);   // 0x0000000140B7C400

// 0x0000000140B7C4E0
void* PATH_IDAStar_VisitNodes(Object_140B7C4E0_2* pArg1, int nArg2, Object_140B7C4E0_1* pArg3)
{
    Object_140B7C4E0 tTarget = pArg3->t04;
    int nLocal2 = 0;
    Object_140B7C4E0_3* pLocal3 = (Object_140B7C4E0_3*)pArg1->p00;
    while (pLocal3->n08 != tTarget.n00 || pLocal3->n0A != tTarget.n02)
    {
        ++nLocal2;
        if (nLocal2 > 0x2710)
        {
            return 0;
        }
        if (!sub_0000000140B7C2F0((Object_140B7C2F0*)pArg1, *(int*)((char*)pLocal3 + 8)))
        {
            break;
        }
        Object_140B7C4E0 tNext;
        tNext.n00 = (unsigned short)(pLocal3->n08 + ((Object_140B7C4E0_4*)g_0000000145CFEE70)[pLocal3->n18].n00);
        tNext.n02 = (unsigned short)(pLocal3->n0A + ((Object_140B7C4E0_4*)g_0000000145CFEE70)[pLocal3->n18].n04);
        Object_140B7C4E0_6* pLocal4 = (Object_140B7C4E0_6*)((int*)(&pArg1->aA8E4[(tNext.n02 + pArg1->nA8E0) * pArg1->nA8D8]) + (tNext.n00 + pArg1->nA8DC));
        if (!pLocal4->n00 && sub_0000000140A35850(pArg3->p08, tNext.n00, tNext.n02, pArg3->n30, pArg3->n34))
        {
            pLocal4->n00 = 1;
            pLocal3 = (Object_140B7C4E0_3*)sub_0000000140B7C400((Object_140B7C400*)pLocal3, (Object_140B7C400**)pArg1);
            if (!pLocal3)
            {
                return 0;
            }
            continue;
        }
        short nCost = (short)(pLocal3->n04 + (pLocal3->n08 != tNext.n00 && pLocal3->n0A != tNext.n02 ? 3 : 2));
        if (pLocal4->n00 && pLocal4->n00 < (unsigned int)nCost)
        {
            pLocal3 = (Object_140B7C4E0_3*)sub_0000000140B7C400((Object_140B7C400*)pLocal3, (Object_140B7C400**)pArg1);
            if (!pLocal3)
            {
                return 0;
            }
            continue;
        }
        else
        {
            pLocal4->n00 = nCost;
        }
        short nRest = (short)sub_0000000140B7C190(tNext, tTarget);
        short nTotal = (short)(nCost + nRest);
        if (nTotal > nArg2)
        {
            pLocal3 = (Object_140B7C4E0_3*)sub_0000000140B7C400((Object_140B7C400*)pLocal3, (Object_140B7C400**)pArg1);
            if (!pLocal3)
            {
                return 0;
            }
            continue;
        }
        if (!pLocal3->p28)
        {
            pLocal3->p28 = (Object_140B7C4E0_7*)PATH_IDAStar_GetNewNode((Object_140B7C230*)pArg1);
            if (!pLocal3->p28)
            {
                return 0;
            }
            pLocal3->p28->p20 = pLocal3;
        }
        pLocal3 = (Object_140B7C4E0_3*)pLocal3->p28;
        pLocal3->n04 = nCost;
        pLocal3->n02 = nRest;
        pLocal3->n00 = (unsigned short)nTotal;
        pLocal3->n06 = 0;
        int nLocal5 = sub_0000000140B07DD0(tNext, tTarget);
        pLocal3->p10 = (Object_140B7C4E0_9*)sub_0000000140B7C2B0(pLocal3->p20->n18, nLocal5);
        if (pArg1->n3B624)
        {
            pLocal3->n18 = pLocal3->p10->n00 + pLocal3->p20->n18 + ((int*)g_0000000145CFEC30)[(unsigned int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pArg1->p3B628, 32, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\IDAstar.cpp"), 311))] & 7;
        }
        else
        {
            pLocal3->n18 = pLocal3->p10->n00 + pLocal3->p20->n18 & 7;
        }
        *(Object_140B7C4E0*)&pLocal3->n08 = tNext;
        if (pLocal3->n02 < pArg3->n1C)
        {
            return pLocal3;
        }
    }
    return pLocal3;
}
