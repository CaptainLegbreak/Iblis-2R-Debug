// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442EDF10;
struct Object_1442EDF10_1;
struct Object_1442EDFB0;
struct Object_1442EDFB0_1;
struct Object_1442E7800;
struct Object_1442E7800_1;
struct Object_1442E7800_2;
struct Object_1442E7800_3;
struct Object_1442E7800_4;
struct Object_1442E7800_5;
struct Object_1442E7800_6;
struct Object_1442E7800_7;
struct Object_1442E7800_8;
struct Object_1442E7800
{
    void* p00;                          // 0x00
};
struct Object_1442E7800_1
{
    char _unk0x00[0x48];
    Object_1442E7800* p48;              // 0x48
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_1442E7800_2
{
    char _unk0x00[0x1E70];
    int n1E70;                          // 0x1E70
    char _unk0x1E74[0x24];
    void* p1E98;                        // 0x1E98
    char _unk0x1EA0[0x4B8];
    int n2358;                          // 0x2358
    char _unk0x235C[0x3C];
    long long a2398[7];
    int n23D0;                          // 0x23D0
    int n23D4;                          // 0x23D4
    int n23D8;                          // 0x23D8
    int n23DC;                          // 0x23DC
};
struct Object_1442E7800_3
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0xC];
    unsigned char n30;                  // 0x30
};
struct Object_1442E7800_4
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1442E7800_5
{
    Object_1442E7800_5() = default; Object_1442E7800_5(int);
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    int n10;                            // 0x10
    int _unk0x14;
    unsigned long long n18;             // 0x18
    int n20;                            // 0x20
    unsigned short n24;                 // 0x24
    unsigned short n26;                 // 0x26
};
struct Object_1442E7800_6
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1442E7800_7
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1442E7800_8
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

int sub_00000001442EDF10(Object_1442EDF10*, Object_1442EDF10_1*, int**, int);   // 0x00000001442EDF10
int sub_00000001442EDFB0(Object_1442EDFB0*, Object_1442EDFB0_1*, void*, int);   // 0x00000001442EDFB0

// 0x00000001442E7800
int sub_00000001442E7800(Object_1442E7800_2* pArg1, Object_1442E7800_1* pArg2, Object_1442E7800_3* pArg3, Object_1442E7800_4* pArg4, int nArg5, int nArg6, Object_1442E7800_8* pArg7, void* pArg8, Object_1442E7800_6* pArg9)
{
    void* pLocal1 = (char*)pArg2->p48->p00 + pArg2->n50;
    int nLocal2 = pArg2->n54;
    int nLocal3 = pArg1->n1E70;
    void* pLocal4 = pArg1->p1E98;
    int nLocal5 = nLocal3;
    int nLocal6 = nLocal3;
    Object_1442E7800_7* pLocal7 = (Object_1442E7800_7*)(&pArg3->n30);
    int nLocal8 = pArg4->n00;
    int nLocal9 = pArg4->n02;
    int nLocal10 = nLocal8 - nArg6;
    int nLocal11 = nLocal8 + nArg6;
    int nLocal12 = nLocal9 - nArg6;
    Object_1442E7800_5 tLocal13;
    tLocal13.n20 = nLocal9 + nArg6;
    long long aLocal14[2];
    aLocal14[0] = pArg1->a2398[0];
    aLocal14[1] = pArg1->a2398[1];
    tLocal13.n24 = (unsigned short)(pArg9->n00 >> 3);
    tLocal13.n26 = (unsigned short)(pArg9->n02 >> 3);
    void* pLocal15 = &((char*)pLocal4)[pArg3->n20];
    void* pLocal16 = (char*)(&((char*)pLocal15)[nLocal8 * nLocal3]) + nLocal9;
    pLocal7->n00 = (short)(*(unsigned short*)((char*)&nLocal8 + 0));
    pLocal7->n02 = (short)(*(unsigned short*)((char*)&nLocal9 + 0));
    tLocal13.n08 = ((int (*)(void*, int, void*, int))pArg7->p00)(pLocal1, nLocal2, pLocal16, nLocal5) + sub_00000001442EDFB0((Object_1442EDFB0*)pLocal7, (Object_1442EDFB0_1*)(&tLocal13.n24), aLocal14, nArg5);
    if (nLocal12 < pArg1->n23D0)
    {
        nLocal12 = pArg1->n23D0;
    }
    if (tLocal13.n20 > pArg1->n23D4)
    {
        tLocal13.n20 = pArg1->n23D4;
    }
    if (nLocal10 < pArg1->n23D8)
    {
        nLocal10 = pArg1->n23D8;
    }
    if (nLocal11 > pArg1->n23DC)
    {
        nLocal11 = pArg1->n23DC;
    }
    tLocal13.n10 = nLocal10;
    for (; tLocal13.n10 < nLocal11; ++tLocal13.n10)
    {
        tLocal13.n0C = *(unsigned short*)((char*)&tLocal13 + 16);
        tLocal13.n18 = (unsigned long long)((char*)(&((char*)pLocal15)[tLocal13.n10 * nLocal6]) + nLocal12);
        tLocal13.n04 = nLocal12;
        while (tLocal13.n04 + 7 < tLocal13.n20)
        {
            int aLocal17[8];
            ((void (*)(void*, int, void*, int, void*))pArg7->p20)(pLocal1, nLocal2, (void*)tLocal13.n18, nLocal5, aLocal17);
            int nLocal18 = 0;
            for (; nLocal18 < 8; ++nLocal18)
            {
                tLocal13.n00 = aLocal17[nLocal18];
                if (tLocal13.n00 < tLocal13.n08)
                {
                    tLocal13.n0E = *(unsigned short*)((char*)&tLocal13 + 4);
                    tLocal13.n00 += sub_00000001442EDFB0((Object_1442EDFB0*)(&tLocal13.n0C), (Object_1442EDFB0_1*)(&tLocal13.n24), aLocal14, nArg5);
                    if (tLocal13.n00 < tLocal13.n08)
                    {
                        tLocal13.n08 = tLocal13.n00;
                        pLocal7->n00 = (short)(*(unsigned short*)((char*)&tLocal13 + 16));
                        pLocal7->n02 = (short)(*(unsigned short*)((char*)&tLocal13 + 4));
                        pLocal16 = (void*)tLocal13.n18;
                    }
                }
                ++tLocal13.n18;
                ++tLocal13.n04;
            }
        }
        while (tLocal13.n04 + 2 < tLocal13.n20)
        {
            int aLocal19[6];
            ((void (*)(void*, int, void*, int, void*))pArg7->p18)(pLocal1, nLocal2, (void*)tLocal13.n18, nLocal5, aLocal19);
            int nLocal20 = 0;
            for (; nLocal20 < 3; ++nLocal20)
            {
                tLocal13.n00 = aLocal19[nLocal20];
                if (tLocal13.n00 < tLocal13.n08)
                {
                    tLocal13.n0E = *(unsigned short*)((char*)&tLocal13 + 4);
                    tLocal13.n00 += sub_00000001442EDFB0((Object_1442EDFB0*)(&tLocal13.n0C), (Object_1442EDFB0_1*)(&tLocal13.n24), aLocal14, nArg5);
                    if (tLocal13.n00 < tLocal13.n08)
                    {
                        tLocal13.n08 = tLocal13.n00;
                        pLocal7->n00 = (short)(*(unsigned short*)((char*)&tLocal13 + 16));
                        pLocal7->n02 = (short)(*(unsigned short*)((char*)&tLocal13 + 4));
                        pLocal16 = (void*)tLocal13.n18;
                    }
                }
                ++tLocal13.n18;
                ++tLocal13.n04;
            }
        }
        while (tLocal13.n04 < tLocal13.n20)
        {
            tLocal13.n00 = ((int (*)(void*, int, void*, int))pArg7->p00)(pLocal1, nLocal2, (void*)tLocal13.n18, nLocal5);
            if (tLocal13.n00 < tLocal13.n08)
            {
                tLocal13.n0E = *(unsigned short*)((char*)&tLocal13 + 4);
                tLocal13.n00 += sub_00000001442EDFB0((Object_1442EDFB0*)(&tLocal13.n0C), (Object_1442EDFB0_1*)(&tLocal13.n24), aLocal14, nArg5);
                if (tLocal13.n00 < tLocal13.n08)
                {
                    tLocal13.n08 = tLocal13.n00;
                    pLocal7->n00 = (short)(*(unsigned short*)((char*)&tLocal13 + 16));
                    pLocal7->n02 = (short)(*(unsigned short*)((char*)&tLocal13 + 4));
                    pLocal16 = (void*)tLocal13.n18;
                }
            }
            ++tLocal13.n18;
            ++tLocal13.n04;
        }
    }
    tLocal13.n0C = (unsigned short)(pLocal7->n00 << 3);
    tLocal13.n0E = (unsigned short)(pLocal7->n02 << 3);
    return ((int (*)(void*, int, void*, int, void*))pArg7->p08)(pLocal1, nLocal2, pLocal16, nLocal5, &tLocal13) + sub_00000001442EDF10((Object_1442EDF10*)(&tLocal13.n0C), (Object_1442EDF10_1*)pArg9, (int**)pArg8, pArg1->n2358);
}
