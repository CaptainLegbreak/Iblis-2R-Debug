// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_143203BD0 Object_143203BD0;
typedef struct Object_143203BD0_2 Object_143203BD0_2;
typedef struct Object_1431FF700 Object_1431FF700;
typedef struct Object_1431FF700_1 Object_1431FF700_1;
typedef struct Object_1431FF700_2 Object_1431FF700_2;
typedef struct Object_1431FF700_3 Object_1431FF700_3;
typedef struct Object_1431FF700_4 Object_1431FF700_4;
struct Object_1431FF700
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x27];
    int n90;                            // 0x90
    int n94;                            // 0x94
    unsigned char n98;                  // 0x98
    char _unk0x99[0x57];
    Object_1431FF700_1* pF0;            // 0xF0
};
struct Object_1431FF700_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1431FF700_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1431FF700_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1431FF700_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    unsigned short n18;                 // 0x18
    unsigned char n1A;                  // 0x1A
};

void sub_00000001431FEA30(int*, int*, void*);   // 0x00000001431FEA30
void sub_0000000143203BD0(Object_143203BD0*, Object_143203BD0_2*);   // 0x0000000143203BD0

// 0x00000001431FF700
void sub_00000001431FF700(Object_1431FF700* pArg1, int nArg2, Object_1431FF700_2* pArg3)
{
    void* pLocal1 = &pArg1->n98;
    Object_1431FF700_4* pLocal2 = (Object_1431FF700_4*)(&pArg1->n68);
    int nLocal3 = 0;
    int nLocal4 = 0;
    if (pArg1->pF0 && pArg1->pF0->n08 & 1)
    {
        return;
    }
    if (pArg3)
    {
        nLocal3 = pArg3->n00;
        nLocal4 = pArg3->n04;
    }
    Object_1431FF700_3 tLocal5;
    sub_0000000143203BD0((Object_143203BD0*)pLocal1, (Object_143203BD0_2*)(&tLocal5));
    tLocal5.n00 += nLocal3;
    tLocal5.n04 += nLocal4;
    tLocal5.n08 += nLocal3;
    tLocal5.n0C += nLocal4;
    int nLocal6;
    switch (nArg2)
    {
    case 2:
    {
        nLocal6 = 1;
        if (tLocal5.n08 - tLocal5.n00 < 64)
        {
            tLocal5.n00 &= 0xFFFFFFC0;
            tLocal5.n08 = tLocal5.n08 + 63 & 0xFFFFFFC0;
        }
        else
        {
            tLocal5.n00 = tLocal5.n00 + 32 & 0xFFFFFFC0;
            tLocal5.n08 = tLocal5.n08 + 32 & 0xFFFFFFC0;
        }
        if (tLocal5.n0C - tLocal5.n04 < 64)
        {
            tLocal5.n04 &= 0xFFFFFFC0;
            tLocal5.n0C = tLocal5.n0C + 63 & 0xFFFFFFC0;
        }
        else
        {
            tLocal5.n04 = tLocal5.n04 + 32 & 0xFFFFFFC0;
            tLocal5.n0C = tLocal5.n0C + 32 & 0xFFFFFFC0;
        }
        goto L_31FF955;
    }
    case 3:
    {
        nLocal6 = 5;
        sub_00000001431FEA30((int*)(&tLocal5), &tLocal5.n08, pArg1);
        break;
    }
    case 4:
    {
        nLocal6 = 6;
        sub_00000001431FEA30(&tLocal5.n04, &tLocal5.n0C, pArg1);
        break;
    }
    case 0:
    case 1:
    default:
    {
        nLocal6 = 2;
    }
    }
    tLocal5.n00 &= 0xFFFFFFC0;
    tLocal5.n04 &= 0xFFFFFFC0;
    tLocal5.n08 = tLocal5.n08 + 63 & 0xFFFFFFC0;
    tLocal5.n0C = tLocal5.n0C + 63 & 0xFFFFFFC0;
L_31FF955:;
    nLocal3 -= tLocal5.n00;
    nLocal4 -= tLocal5.n04;
    int nLocal7 = tLocal5.n00 >> 6;
    int nLocal8 = tLocal5.n0C >> 6;
    int nLocal9 = (unsigned int)(tLocal5.n08 - tLocal5.n00) >> 6;
    int nLocal10 = (unsigned int)(tLocal5.n0C - tLocal5.n04) >> 6;
    int nLocal11;
    switch (nLocal6)
    {
    case 1:
    {
        nLocal11 = nLocal9 + 15 >> 4 << 1;
        break;
    }
    case 5:
    {
        nLocal9 *= 3;
        nLocal11 = nLocal9 + 3 & 0xFFFFFFFC;
        break;
    }
    case 6:
        nLocal10 *= 3;
    case 2:
    default:
    {
        nLocal11 = nLocal9;
    }
    }
    pArg1->n90 = nLocal7;
    pArg1->n94 = nLocal8;
    pLocal2->n1A = *(unsigned char*)((char*)&nLocal6 + 0);
    pLocal2->n18 = 256;
    pLocal2->n04 = nLocal9;
    pLocal2->n00 = nLocal10;
    pLocal2->n08 = nLocal11;
}
