// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1444B15A0 Object_1444B15A0;
typedef struct Object_1444B15A0_1 Object_1444B15A0_1;
typedef struct Object_1444B15A0_2 Object_1444B15A0_2;
typedef struct Object_1444B15A0_3 Object_1444B15A0_3;
typedef struct Object_1444B15A0_4 Object_1444B15A0_4;
typedef struct Object_1444B15A0_5 Object_1444B15A0_5;
typedef struct Object_1444B15A0_6 Object_1444B15A0_6;
struct Object_1444B15A0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x938EF];
    void* pBC700;                       // 0xBC700
};
struct Object_1444B15A0_1
{
    char _unk0x00[0x35C];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
};
struct Object_1444B15A0_2
{
    char _unk0x00[0x2018];
    void* p2018;                        // 0x2018
    int n2020;                          // 0x2020
    char _unk0x2024[0x4C];
};
struct Object_1444B15A0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1444B15A0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1444B15A0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1444B15A0_6
{
    int n00;                            // 0x00
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
int sub_00000001444FE710(unsigned char*, unsigned char*, unsigned char*, int, int, int, int, int);   // 0x00000001444FE710

// 0x00000001444B15A0
int sub_00000001444B15A0(Object_1444B15A0* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, Object_1444B15A0_6* pArg6)
{
    Object_1444B15A0_1* pLocal1 = (Object_1444B15A0_1*)(&pArg1->n28E10);
    if (nArg3 == 0 && nArg5 >= 8 && nArg5 + 8 < pLocal1->n364 && nArg4 >= 8 && nArg4 + 8 < pLocal1->n35C)
    {
        int nLocal2 = 0;
        int nLocal3 = 0;
        Object_1444B15A0_3* pLocal4 = (Object_1444B15A0_3*)((Object_1444B15A0_2*)pArg2)[0].p2018;
        Object_1444B15A0_4* pLocal5 = (Object_1444B15A0_4*)((Object_1444B15A0_2*)pArg2)[1].p2018;
        Object_1444B15A0_5* pLocal6 = (Object_1444B15A0_5*)((Object_1444B15A0_2*)pArg2)[2].p2018;
        int nLocal7 = ((Object_1444B15A0_2*)pArg2)[0].n2020;
        int nLocal8 = ((Object_1444B15A0_2*)pArg2)[1].n2020;
        int nLocal9 = nArg4 * pLocal1->n364 + nArg5;
        int nLocal10 = ((unsigned char*)g_0000000148A32900)[12];
        int nLocal11 = ((unsigned char*)g_0000000148A32910)[12];
        int nLocal12 = pLocal1->n364 - nArg5 < nLocal10 ? pLocal1->n364 - nArg5 : nLocal10;
        int nLocal13 = pLocal1->n35C - nArg4 < nLocal11 ? pLocal1->n35C - nArg4 : nLocal11;
        int nLocal14 = 0;
        for (; nLocal14 < nLocal13; nLocal14 += 2)
        {
            int nLocal15 = 0;
            for (; nLocal15 < nLocal12; nLocal15 += 2)
            {
                int nLocal16 = nLocal9 + nLocal14 * pLocal1->n364 + nLocal15;
                int nLocal17 = nLocal16 + 1;
                int nLocal18 = nLocal16 + pLocal1->n364;
                int nLocal19 = nLocal18 + 1;
                int nLocal20 = ((unsigned char*)pArg1->pBC700)[nLocal16] < (((unsigned char*)pArg1->pBC700)[nLocal17] < (((unsigned char*)pArg1->pBC700)[nLocal18] < ((unsigned char*)pArg1->pBC700)[nLocal19] ? ((unsigned char*)pArg1->pBC700)[nLocal18] : ((unsigned char*)pArg1->pBC700)[nLocal19]) ? ((unsigned char*)pArg1->pBC700)[nLocal17] : (((unsigned char*)pArg1->pBC700)[nLocal18] < ((unsigned char*)pArg1->pBC700)[nLocal19] ? ((unsigned char*)pArg1->pBC700)[nLocal18] : ((unsigned char*)pArg1->pBC700)[nLocal19])) ? ((unsigned char*)pArg1->pBC700)[nLocal16] : (((unsigned char*)pArg1->pBC700)[nLocal17] < (((unsigned char*)pArg1->pBC700)[nLocal18] < ((unsigned char*)pArg1->pBC700)[nLocal19] ? ((unsigned char*)pArg1->pBC700)[nLocal18] : ((unsigned char*)pArg1->pBC700)[nLocal19]) ? ((unsigned char*)pArg1->pBC700)[nLocal17] : (((unsigned char*)pArg1->pBC700)[nLocal18] < ((unsigned char*)pArg1->pBC700)[nLocal19] ? ((unsigned char*)pArg1->pBC700)[nLocal18] : ((unsigned char*)pArg1->pBC700)[nLocal19]));
                int nLocal21 = sub_00000001444FE710((unsigned char*)pLocal4, (unsigned char*)pLocal5, (unsigned char*)pLocal6, nLocal7, nLocal8, 6, nLocal20, 0);
                nLocal2 += nLocal21;
                nLocal3 += 1 - nLocal21;
                if (nLocal3 > 3)
                {
                    nLocal14 = nLocal13;
                    break;
                }
                pLocal4 = (Object_1444B15A0_3*)(&pLocal4->n10);
                pLocal5 = (Object_1444B15A0_4*)(&pLocal5->n08);
                pLocal6 = (Object_1444B15A0_5*)(&pLocal6->n08);
            }
            pLocal4 = (Object_1444B15A0_3*)(&((char*)pLocal4)[(nLocal7 << 4) - 64]);
            pLocal5 = (Object_1444B15A0_4*)(&((char*)pLocal5)[nLocal8 * 8 - 32]);
            pLocal6 = (Object_1444B15A0_5*)(&((char*)pLocal6)[nLocal8 * 8 - 32]);
        }
        if (nLocal2 > 12)
        {
            pArg6->n00 = 1;
            return 1;
        }
    }
    return 0;
}
