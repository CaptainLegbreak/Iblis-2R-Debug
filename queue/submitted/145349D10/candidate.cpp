// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef unsigned short (*Fn_145349D10)(short);
typedef void (*Fn_145349D10_1)(void*, void*, int, void*, void*);
struct Object_145349D10;
struct Object_145349D10_1;
struct Object_145349D10_1
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    short n04;                              // 0x04
    char _unk0x06[0x2];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
};
struct Object_145349D10
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x4];
    Fn_145349D10 p08;                       // 0x08
    char _unk0x10[0x20];
    Fn_145349D10_1 p30;                     // 0x30
    char _unk0x38[0x10];
    Fn_145349D10_1 p48;                     // 0x48
};

extern char g_0000000149CF82A0[];   // 0x0000000149CF82A0
extern char g_0000000149CF82F0[];   // 0x0000000149CF82F0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void sub_000000014534A220(void*, void*, ...);   // 0x000000014534A220

// 0x0000000145349D10
int sub_0000000145349D10(Object_145349D10* pArg1, Object_145349D10_1* pArg2, int nArg3, Object_145349D10_1* pArg4, int* pArg5)
{
    if (!pArg5 || *pArg5 > 0)
        return 0;
    if (!pArg1 || !pArg2 || nArg3 < -1 || nArg3 > 0 && !pArg4)
    {
        *pArg5 = 1;
        return 0;
    }
    Object_145349D10_1* pLocal1 = pArg2;
    if (nArg3 >= 0 && nArg3 < 24 || pLocal1->n02 != 218 || pLocal1->n03 != 39 || pLocal1->n0A != 2)
    {
        sub_000000014534A220(pArg1, g_0000000149CF82A0);
        *pArg5 = 16;
        return 0;
    }
    unsigned short nLocal2 = pArg1->p08(pLocal1->n00);
    unsigned short nLocal3 = pArg1->p08(pLocal1->n04);
    if ((unsigned long long)(unsigned int)nLocal2 < 24 || (unsigned long long)(unsigned int)nLocal3 < 20 || (unsigned long long)(unsigned int)nLocal2 < (unsigned long long)(unsigned int)nLocal3 + 4 || nArg3 >= 0 && nArg3 < nLocal2)
    {
        sub_000000014534A220(pArg1, g_0000000149CF82F0, nLocal2, nLocal3, nArg3);
        *pArg5 = 8;
        return 0;
    }
    if (nArg3 > 0)
    {
        if (pArg2 != pArg4)
        {
            sub_000000014533D970(pArg2, (void*)1);
            memcpy(pArg4, (const void*)pArg2, (unsigned long long)(unsigned int)nLocal2);
        }
        Object_145349D10_1* pLocal4 = pArg4;
        pLocal4->n08 = pArg1->n02;
        pLocal4->n09 = pArg1->n03;
        pArg1->p30(pArg1, &pLocal1->n00, 2, &pLocal4->n00, pArg5);
        pArg1->p30(pArg1, &pLocal1->n04, 4, &pLocal4->n04, pArg5);
        nLocal3 = (unsigned short)((unsigned long long)(unsigned int)nLocal3 + 4);
        char* pLocal5 = (char*)((long long)pArg2 + (unsigned long long)(unsigned int)nLocal3);
        int nLocal6 = nLocal2 - nLocal3;
        nArg3 = 0;
        for (; nArg3 < nLocal6 && pLocal5[nArg3]; ++nArg3)
        {
        }
        pArg1->p48(pArg1, pLocal5, nArg3, (void*)((long long)pArg4 + (unsigned long long)(unsigned int)nLocal3), pArg5);
    }
    return nLocal2;
}
