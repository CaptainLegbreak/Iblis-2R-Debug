// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_143685610 Object_143685610;
typedef struct Object_143685610_1 Object_143685610_1;
typedef struct Object_1436866A0 Object_1436866A0;
typedef struct Object_1436866A0_1 Object_1436866A0_1;
typedef struct Object_1436866A0_2 Object_1436866A0_2;
typedef struct Object_1436866A0_3 Object_1436866A0_3;
typedef struct Object_1436866A0_4 Object_1436866A0_4;
typedef struct Object_1436866A0_5 Object_1436866A0_5;
typedef struct Object_1436866A0_6 Object_1436866A0_6;
typedef struct Object_1436866A0_7 Object_1436866A0_7;
typedef struct Object_1436866A0_8 Object_1436866A0_8;
typedef struct Object_1436866A0_9 Object_1436866A0_9;
struct Object_1436866A0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
};
struct Object_1436866A0
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
    char _unk0xB0[0x28];
    unsigned long long nD8;             // 0xD8
    char _unk0xE0[0x50];
    void* p130;                         // 0x130
    char _unk0x138[0xC];
    int n144;                           // 0x144
    char _unk0x148[0x10];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    int n160;                           // 0x160
    char _unk0x164[0x8C];
    long long a1F0[23];
    Object_1436866A0_3 a2A8[2];
    char _unk0x2D8[0x8];
    unsigned char n2E0;                 // 0x2E0
    char _unk0x2E1[0x5F];
    unsigned char n340;                 // 0x340
    char _unk0x341[0x61];
    unsigned char a3A2[10];
    unsigned char n3AC;                 // 0x3AC
    unsigned char n3AD;                 // 0x3AD
    char _unk0x3AE[0x3A];
    Object_1436866A0_7* p3E8;           // 0x3E8
};
struct Object_1436866A0_1
{
    void* p00;                          // 0x00
};
struct Object_1436866A0_2
{
    char _unk0x00[0xE8];
    Object_1436866A0_4* pE8;            // 0xE8
    char _unk0xF0[0x4E3];
    unsigned char n5D3;                 // 0x5D3
    char _unk0x5D4[0xBF];
    unsigned char n693;                 // 0x693
    char _unk0x694[0x64];
    unsigned long long n6F8;            // 0x6F8
    char _unk0x700[0x630];
    void* pD30;                         // 0xD30
    unsigned char nD38;                 // 0xD38
};
struct Object_1436866A0_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0xC0];
    unsigned char nC8;                  // 0xC8
};
struct Object_1436866A0_5
{
    long long _unk0x00[19];
};
struct Object_1436866A0_6
{
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
};
struct Object_1436866A0_7
{
    unsigned long long n00;             // 0x00
};
struct Object_1436866A0_8
{
    int n00;                            // 0x00
};
struct Object_1436866A0_9
{
    void* p00;                          // 0x00
};

bool sub_0000000143685610(Object_143685610*, Object_143685610_1*);   // 0x0000000143685610
int sub_000000014369FAA0(unsigned long long, unsigned long long);   // 0x000000014369FAA0

// 0x00000001436866A0
unsigned char sub_00000001436866A0(Object_1436866A0_2* pArg1, Object_1436866A0* pArg2, Object_1436866A0_1* pArg3, Object_1436866A0_9* pArg4, int nArg5)
{
    unsigned char nLocal1 = 1;
    unsigned char nLocal2 = (pArg2->n144 == 2 && pArg2->a3A2[nArg5] == 0) == false ? 0 : 1;
    void* pLocal3 = nLocal2 ? (void*)(&pArg2->n340) : (void*)(&pArg2->n2E0);
    void* pLocal4 = nLocal2 ? pArg2->p130 : pArg2->pA8;
    int nLocal5 = nLocal2 ? pArg2->n158 : pArg2->n15C;
    pArg3->p00 = 0;
    do
    {
    } while (false);
    if ((pArg2->n144 == 2 && pArg2->a2A8[pArg2->a1F0[1] == -1 ? 0 : 1].n00 != 2 ? pArg1->n693 : pArg1->n5D3) == 0)
    {
        return 1;
    }
    Object_1436866A0_8* pLocal6;
    if (pArg1->pE8 && pArg1->pE8->n04 & 16)
    {
        pLocal6 = (Object_1436866A0_8*)(&pArg1->pE8->nC8);
    }
    else
    {
        pLocal6 = (Object_1436866A0_8*)(&pArg1->nD38);
    }
    unsigned long long nLocal7 = 0;
    for (; nLocal7 < pArg1->n6F8; ++nLocal7)
    {
        Object_1436866A0_6* pLocal8 = (Object_1436866A0_6*)((Object_1436866A0_5*)pArg1->pD30 + (nLocal7));
        if (pLocal8->p18 == 0)
        {
            continue;
        }
        if (sub_000000014369FAA0((unsigned long long)pLocal4, pLocal8->n00) && ((pArg2->n3AC == 0 && pLocal8->n08 == 0) || (pArg2->n3AC && pLocal8->n08 && sub_000000014369FAA0(pArg2->nD8, pLocal8->n08))) && ((pArg2->n3AD == 0 && pLocal8->n30 == -1) || (pArg2->n3AD && pLocal8->n30 != -1 && pArg2->n160 == pLocal8->n30)) && nLocal5 == pLocal8->n2C && sub_000000014369FAA0(pArg2->p3E8->n00, pLocal8->n10) && sub_0000000143685610((Object_143685610*)pLocal3, (Object_143685610_1*)(&pLocal8->n38)))
        {
            ++pLocal6->n00;
            pLocal8->n28 = pLocal6->n00;
            pArg3->p00 = pLocal8->p18;
            if (pArg4)
            {
                pArg4->p00 = pLocal8->p20;
            }
            nLocal1 = 0;
            break;
        }
    }
    return (unsigned char)nLocal1;
}
