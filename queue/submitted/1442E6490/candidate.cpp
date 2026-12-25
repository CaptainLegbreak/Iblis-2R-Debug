// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442EDF10;
struct Object_1442EDF10_1;
struct Object_1442EDFB0;
struct Object_1442EDFB0_1;
struct Object_1442E6490;
struct Object_1442E6490_1;
struct Object_1442E6490_2;
struct Object_1442E6490_3;
struct Object_1442E6490_4;
struct Object_1442E6490_5;
struct Object_1442E6490_6;
struct Object_1442E6490_7;
struct Object_1442E6490_8;
struct Object_1442E6490_9;
struct Object_1442E6490_10;
struct Object_1442E6490_11;
struct Object_1442E6490
{
    void* p00;                          // 0x00
};
struct Object_1442E6490_1
{
    char _unk0x00[0x48];
    Object_1442E6490* p48;              // 0x48
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_1442E6490_2
{
    char _unk0x00[0x1E70];
    int n1E70;                          // 0x1E70
    char _unk0x1E74[0x24];
    void* p1E98;                        // 0x1E98
    char _unk0x1EA0[0x4A8];
    void* p2348;                        // 0x2348
    int n2350;                          // 0x2350
    int n2354;                          // 0x2354
    int n2358;                          // 0x2358
    char _unk0x235C[0x3C];
    long long a2398[7];
    int n23D0;                          // 0x23D0
    int n23D4;                          // 0x23D4
    int n23D8;                          // 0x23D8
    int n23DC;                          // 0x23DC
};
struct Object_1442E6490_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1442E6490_4
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1442E6490_5
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1442E6490_6
{
    int n00;                            // 0x00
};
struct Object_1442E6490_7
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1442E6490_8
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_1442E6490_9
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    void* p28;                          // 0x28
};
struct Object_1442E6490_10
{
    short n00;                          // 0x00
    short n02;                          // 0x02
    int n04;                            // 0x04
};
struct Object_1442E6490_11
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

void sub_00000001442EDE20(void*, int, int, int, int);   // 0x00000001442EDE20
int sub_00000001442EDF10(Object_1442EDF10*, Object_1442EDF10_1*, int**, int);   // 0x00000001442EDF10
int sub_00000001442EDFB0(Object_1442EDFB0*, Object_1442EDFB0_1*, void*, int);   // 0x00000001442EDFB0

// 0x00000001442E6490
int sub_00000001442E6490(Object_1442E6490_2* pArg1, Object_1442E6490_1* pArg2, Object_1442E6490_8* pArg3, Object_1442E6490_5* pArg4, Object_1442E6490_7* pArg5, int nArg6, int nArg7, Object_1442E6490_6* pArg8, Object_1442E6490_9* pArg9, void* pArg10, Object_1442E6490_4* pArg11)
{
    void* pLocal1 = (char*)pArg2->p48->p00 + pArg2->n50;
    int nLocal2 = pArg2->n54;
    int nLocal3 = pArg1->n1E70;
    void* pLocal4 = pArg1->p1E98;
    int nLocal5 = nLocal3;
    int nLocal6 = 0;
    int nLocal7 = 0;
    long long aLocal8[2];
    aLocal8[0] = pArg1->a2398[0];
    aLocal8[1] = pArg1->a2398[1];
    Object_1442E6490_3 tLocal9;
    tLocal9.n00 = (unsigned short)(pArg11->n00 >> 3);
    tLocal9.n02 = (unsigned short)(pArg11->n02 >> 3);
    sub_00000001442EDE20(pArg4, pArg1->n23D0, pArg1->n23D4, pArg1->n23D8, pArg1->n23DC);
    int nLocal10 = pArg4->n00;
    int nLocal11 = pArg4->n02;
    pArg8->n00 = 0;
    pArg5->n00 = (short)(*(unsigned short*)((char*)&nLocal10 + 0));
    pArg5->n02 = (short)(*(unsigned short*)((char*)&nLocal11 + 0));
    void* pLocal12 = (char*)((char*)(&((char*)pLocal4)[pArg3->n20]) + (nLocal10 * nLocal3)) + nLocal11;
    void* pLocal13 = pLocal12;
    unsigned int nLocal14 = ((int (*)(void*, int, void*, int))pArg9->p00)(pLocal1, nLocal2, pLocal12, nLocal5) + sub_00000001442EDFB0((Object_1442EDFB0*)pArg5, (Object_1442EDFB0_1*)(&tLocal9), aLocal8, nArg7);
    void* pLocal15 = (void**)pArg1->p2348 + (nArg6 * pArg1->n2354);
    int nLocal16 = pArg1->n2350 / pArg1->n2354 - nArg6;
    int nLocal17 = 1;
    int nLocal18 = 0;
    Object_1442E6490_11 tLocal24;
    unsigned int nLocal29;
    for (; nLocal18 < nLocal16; ++nLocal18)
    {
        int nLocal19 = 1;
        nLocal19 &= pArg5->n00 + ((Object_1442E6490_10*)pLocal15)[nLocal17].n00 > pArg1->n23D8;
        nLocal19 &= pArg5->n00 + ((Object_1442E6490_10*)pLocal15)[nLocal17 + 1].n00 < pArg1->n23DC;
        nLocal19 &= pArg5->n02 + ((Object_1442E6490_10*)pLocal15)[nLocal17 + 2].n02 > pArg1->n23D0;
        nLocal19 &= pArg5->n02 + ((Object_1442E6490_10*)pLocal15)[nLocal17 + 3].n02 < pArg1->n23D4;
        int nLocal20;
        if (nLocal19)
        {
            nLocal20 = 0;
            for (; nLocal20 < pArg1->n2354; nLocal20 += 4)
            {
                int nLocal21 = 0;
                long long aLocal22[4];
                for (; nLocal21 < 4; ++nLocal21)
                {
                    aLocal22[nLocal21] = (long long)(&((char*)pLocal13)[((Object_1442E6490_10*)pLocal15)[nLocal17 + nLocal21].n04]);
                }
                int aLocal23[4];
                ((void (*)(void*, int, void*, int, void*))pArg9->p28)(pLocal1, nLocal2, aLocal22, nLocal5, aLocal23);
                nLocal21 = 0;
                for (; nLocal21 < 4; ++nLocal21, ++nLocal17)
                {
                    if ((unsigned int)aLocal23[nLocal21] < nLocal14)
                    {
                        tLocal24.n00 = (unsigned short)(pArg5->n00 + ((Object_1442E6490_10*)pLocal15)[nLocal17].n00);
                        tLocal24.n02 = (unsigned short)(pArg5->n02 + ((Object_1442E6490_10*)pLocal15)[nLocal17].n02);
                        unsigned long long nLocal25 = (long long)nLocal21;
                        aLocal23[nLocal21] = sub_00000001442EDFB0((Object_1442EDFB0*)(&tLocal24), (Object_1442EDFB0_1*)(&tLocal9), aLocal8, nArg7) + aLocal23[nLocal25];
                        if ((unsigned int)aLocal23[nLocal21] < nLocal14)
                        {
                            nLocal14 = aLocal23[nLocal21];
                            nLocal6 = nLocal17;
                        }
                    }
                }
            }
        }
        else
        {
            nLocal20 = 0;
            for (; nLocal20 < pArg1->n2354; ++nLocal20)
            {
                int nLocal26 = pArg5->n00 + ((Object_1442E6490_10*)pLocal15)[nLocal17].n00;
                int nLocal27 = pArg5->n02 + ((Object_1442E6490_10*)pLocal15)[nLocal17].n02;
                if (nLocal27 > pArg1->n23D0 && nLocal27 < pArg1->n23D4 && nLocal26 > pArg1->n23D8 && nLocal26 < pArg1->n23DC)
                {
                    void* pLocal28 = &((char*)pLocal13)[((Object_1442E6490_10*)pLocal15)[nLocal17].n04];
                    nLocal29 = ((int (*)(void*, int, void*, int))pArg9->p00)(pLocal1, nLocal2, pLocal28, nLocal5);
                    if (nLocal29 < nLocal14)
                    {
                        tLocal24.n00 = *(unsigned short*)((char*)&nLocal26 + 0);
                        tLocal24.n02 = *(unsigned short*)((char*)&nLocal27 + 0);
                        nLocal29 += sub_00000001442EDFB0((Object_1442EDFB0*)(&tLocal24), (Object_1442EDFB0_1*)(&tLocal9), aLocal8, nArg7);
                        if (nLocal29 < nLocal14)
                        {
                            nLocal14 = nLocal29;
                            nLocal6 = nLocal17;
                        }
                    }
                }
                ++nLocal17;
            }
        }
        if (nLocal6 != nLocal7)
        {
            pArg5->n00 += ((Object_1442E6490_10*)pLocal15)[nLocal6].n00;
            pArg5->n02 += ((Object_1442E6490_10*)pLocal15)[nLocal6].n02;
            pLocal13 = &((char*)pLocal13)[((Object_1442E6490_10*)pLocal15)[nLocal6].n04];
            nLocal7 = nLocal6;
        }
        else
        {
            if (pLocal13 == pLocal12)
            {
                ++pArg8->n00;
            }
        }
    }
    tLocal24.n00 = (unsigned short)(pArg5->n00 << 3);
    tLocal24.n02 = (unsigned short)(pArg5->n02 << 3);
    return ((int (*)(void*, int, void*, int, void*))pArg9->p08)(pLocal1, nLocal2, pLocal13, nLocal5, &nLocal29) + sub_00000001442EDF10((Object_1442EDF10*)(&tLocal24), (Object_1442EDF10_1*)pArg11, (int**)pArg10, pArg1->n2358);
}
