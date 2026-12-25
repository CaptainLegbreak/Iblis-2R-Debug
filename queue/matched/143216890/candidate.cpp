// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct FT_MemoryRec_ FT_MemoryRec_;
typedef struct Object_143201310 Object_143201310;
typedef struct Object_143201400 Object_143201400;
typedef struct Object_143201D90 Object_143201D90;
typedef struct Object_143201D90_1 Object_143201D90_1;
typedef struct Object_143215B90 Object_143215B90;
typedef struct Object_143215B90_1 Object_143215B90_1;
typedef struct Object_143216890 Object_143216890;
typedef struct Object_143216890_1 Object_143216890_1;
typedef struct Object_143216890_2 Object_143216890_2;
typedef struct Object_143216890_3 Object_143216890_3;
typedef struct Object_143216890_4 Object_143216890_4;
typedef struct Object_143216890_5 Object_143216890_5;
typedef struct Object_143216890_6 Object_143216890_6;
struct Object_143216890
{
    Object_143216890_4* p00;            // 0x00
    char _unk0x08[0x8];
    Object_143216890_6* p10;            // 0x10
    Object_143216890_1* p18;            // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0x24];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    char _unk0x68[0x40];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0xB];
    unsigned short nB4;                 // 0xB4
    char _unk0xB6[0x1A];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x10];
    Object_143216890_5* pE8;            // 0xE8
    char _unk0xF0[0x8];
    unsigned int nF8;                   // 0xF8
    char _unk0xFC[0x14];
    void* p110;                         // 0x110
    void* p118;                         // 0x118
};
struct Object_143216890_1
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0xC];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1];
    short n1A;                          // 0x1A
    char _unk0x1C[0x46];
    short n62;                          // 0x62
};
struct Object_143216890_2
{
    char _unk0x00[0x2];
    short n02;                          // 0x02
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_143216890_3
{
    long long _unk0x00[1];
};
struct Object_143216890_4
{
    char _unk0x00[0x18A];
    unsigned short n18A;                // 0x18A
};
struct Object_143216890_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    char _unk0x18[0x218];
    unsigned int n230;                  // 0x230
    char _unk0x234[0x4];
    void* p238;                         // 0x238
};
struct Object_143216890_6
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
    int nD8;                            // 0xD8
};

int sub_00000001431FD530(void*, int, int);   // 0x00000001431FD530
int sub_0000000143201310(Object_143201310*, unsigned int);   // 0x0000000143201310
int sub_0000000143201400(Object_143201400*, void*, int);   // 0x0000000143201400
short sub_0000000143201D90(Object_143201D90_1*, Object_143201D90*);   // 0x0000000143201D90
int sub_000000014320D2A0(FT_MemoryRec_*, unsigned long*, unsigned long, void**, unsigned int);   // 0x000000014320D2A0
void sub_0000000143215B90(Object_143215B90*, Object_143215B90_1*, unsigned int, int);   // 0x0000000143215B90
int sub_0000000143215C70(void*, unsigned char);   // 0x0000000143215C70

// 0x0000000143216890
int sub_0000000143216890(Object_143216890* pArg1, unsigned int nArg2, int nArg3)
{
    Object_143216890_2* pLocal2 = (Object_143216890_2*)(&pArg1->p18->n18);
    int nLocal1 = (pLocal2->n02 + 4 == 0 || (unsigned int)(pArg1->p18->n1A + pArg1->p18->n62 + pLocal2->n02 + 4) <= pArg1->p18->n08) && true ? 0 : sub_00000001431FD530(pArg1->p18, pLocal2->n02 + 4, 0);
    if (nLocal1)
    {
        return nLocal1;
    }
    *(Object_143216890_3*)&((long long*)pLocal2->p08)[(long long)pLocal2->n02] = *(Object_143216890_3*)&pArg1->p58;
    *(Object_143216890_3*)&((long long*)pLocal2->p08)[pLocal2->n02 + 1] = *(Object_143216890_3*)&pArg1->p60;
    *(Object_143216890_3*)&((long long*)pLocal2->p08)[pLocal2->n02 + 2] = *(Object_143216890_3*)&pArg1->p110;
    *(Object_143216890_3*)&((long long*)pLocal2->p08)[pLocal2->n02 + 3] = *(Object_143216890_3*)&pArg1->p118;
    ((unsigned char*)pLocal2->p10)[(long long)pLocal2->n02] = 0;
    ((unsigned char*)pLocal2->p10)[pLocal2->n02 + 1] = 0;
    ((unsigned char*)pLocal2->p10)[pLocal2->n02 + 2] = 0;
    ((unsigned char*)pLocal2->p10)[pLocal2->n02 + 3] = 0;
    void* pLocal3 = pArg1->p28;
    nLocal1 = sub_0000000143201310((Object_143201310*)pLocal3, pArg1->nF8);
    unsigned short nLocal4;
    if (nLocal1 || (nLocal4 = (unsigned short)sub_0000000143201D90((Object_143201D90_1*)pLocal3, (Object_143201D90*)(&nLocal1)), nLocal1))
    {
        return nLocal1;
    }
    do
    {
    } while (false);
    unsigned short nLocal5 = pArg1->p00->n18A;
    if (nLocal4 > nLocal5)
    {
        if (nLocal4 > pArg1->n30)
        {
            do
            {
            } while (false);
            return 22;
        }
        unsigned long nLocal6 = pArg1->pE8->n230;
        nLocal1 = sub_000000014320D2A0((FT_MemoryRec_*)pArg1->pE8->p10, &nLocal6, 1, &pArg1->pE8->p238, nLocal4);
        pArg1->pE8->n230 = *(unsigned short*)((char*)&nLocal6 + 0);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    else
    {
        if (nLocal4 == 0)
        {
            return 0;
        }
    }
    nLocal1 = sub_0000000143201400((Object_143201400*)pLocal3, (void*)(*(long long*)((char*)(&pArg1->pE8->n00) + 568)), nLocal4);
    if (nLocal1)
    {
        return nLocal1;
    }
    pArg1->p10->pD0 = pArg1->pE8->p238;
    pArg1->p10->nD8 = nLocal4;
    sub_0000000143215B90((Object_143215B90*)(&pArg1->nA8), (Object_143215B90_1*)(&pArg1->p18->n18), nArg2, nArg3);
    unsigned int nLocal7 = 0;
    for (; nLocal7 < (unsigned int)pArg1->nB4; ++nLocal7)
    {
        ((unsigned char*)pArg1->pD0)[nLocal7] = (unsigned char)(((unsigned char*)pArg1->pD0)[nLocal7] & 0xFFFFFFE7);
    }
    pArg1->nB4 = (unsigned short)(pArg1->nB4 + 4);
    return sub_0000000143215C70(pArg1, 1);
}
