// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442EDF10;
struct Object_1442EDF10_1;
struct Object_1442EDFB0;
struct Object_1442EDFB0_1;
struct Object_1442E6D90;
struct Object_1442E6D90_1;
struct Object_1442E6D90_2;
struct Object_1442E6D90_3;
struct Object_1442E6D90_4;
struct Object_1442E6D90_5;
struct Object_1442E6D90_6;
struct Object_1442E6D90_7;
struct Object_1442E6D90_8;
struct Object_1442E6D90
{
    void* p00;                          // 0x00
};
struct Object_1442E6D90_1
{
    char _unk0x00[0x48];
    Object_1442E6D90* p48;              // 0x48
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_1442E6D90_2
{
    Object_1442E6D90_2() = default; Object_1442E6D90_2(int);
    unsigned int n00;                   // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    unsigned short n24;                 // 0x24
    unsigned short n26;                 // 0x26
};
struct Object_1442E6D90_3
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
struct Object_1442E6D90_4
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0xC];
    unsigned char n30;                  // 0x30
};
struct Object_1442E6D90_5
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1442E6D90_6
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1442E6D90_7
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1442E6D90_8
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

int sub_00000001442EDF10(Object_1442EDF10*, Object_1442EDF10_1*, int**, int);   // 0x00000001442EDF10
int sub_00000001442EDFB0(Object_1442EDFB0*, Object_1442EDFB0_1*, void*, int);   // 0x00000001442EDFB0

// 0x00000001442E6D90
int sub_00000001442E6D90(Object_1442E6D90_3* pArg1, Object_1442E6D90_1* pArg2, Object_1442E6D90_4* pArg3, Object_1442E6D90_5* pArg4, int nArg5, int nArg6, Object_1442E6D90_8* pArg7, void* pArg8, Object_1442E6D90_6* pArg9)
{
    void* pLocal1 = (char*)pArg2->p48->p00 + pArg2->n50;
    int nLocal2 = pArg2->n54;
    Object_1442E6D90_2 tLocal3;
    tLocal3.n14 = pArg1->n1E70;
    void* pLocal4 = pArg1->p1E98;
    int nLocal5 = tLocal3.n14;
    int nLocal6 = tLocal3.n14;
    Object_1442E6D90_7* pLocal7 = (Object_1442E6D90_7*)(&pArg3->n30);
    tLocal3.n08 = pArg4->n00;
    tLocal3.n0C = pArg4->n02;
    tLocal3.n18 = tLocal3.n08 - nArg6;
    tLocal3.n1C = tLocal3.n08 + nArg6;
    tLocal3.n10 = tLocal3.n0C - nArg6;
    tLocal3.n20 = tLocal3.n0C + nArg6;
    long long aLocal8[2];
    aLocal8[0] = pArg1->a2398[0];
    aLocal8[1] = pArg1->a2398[1];
    tLocal3.n24 = (unsigned short)(pArg9->n00 >> 3);
    tLocal3.n26 = (unsigned short)(pArg9->n02 >> 3);
    void* pLocal9 = &((char*)pLocal4)[pArg3->n20];
    void* pLocal10 = (char*)(&((char*)pLocal9)[(int)(tLocal3.n08 * tLocal3.n14)]) + tLocal3.n0C;
    pLocal7->n00 = (short)(*(unsigned short*)((char*)&tLocal3 + 8));
    pLocal7->n02 = (short)(*(unsigned short*)((char*)&tLocal3 + 12));
    unsigned int nLocal11 = ((int (*)(void*, int, void*, int))pArg7->p00)(pLocal1, nLocal2, pLocal10, nLocal5) + sub_00000001442EDFB0((Object_1442EDFB0*)pLocal7, (Object_1442EDFB0_1*)(&tLocal3.n24), aLocal8, nArg5);
    if (tLocal3.n10 < pArg1->n23D0)
    {
        tLocal3.n10 = pArg1->n23D0;
    }
    if (tLocal3.n20 > pArg1->n23D4)
    {
        tLocal3.n20 = pArg1->n23D4;
    }
    if (tLocal3.n18 < pArg1->n23D8)
    {
        tLocal3.n18 = pArg1->n23D8;
    }
    if (tLocal3.n1C > pArg1->n23DC)
    {
        tLocal3.n1C = pArg1->n23DC;
    }
    int nLocal12 = tLocal3.n18;
    for (; nLocal12 < tLocal3.n1C; ++nLocal12)
    {
        tLocal3.n04 = *(unsigned short*)((char*)&nLocal12 + 0);
        unsigned long long nLocal13 = (unsigned long long)((char*)(&((char*)pLocal9)[nLocal12 * nLocal6]) + tLocal3.n10);
        int nLocal14 = tLocal3.n10;
        for (; nLocal14 < tLocal3.n20; ++nLocal14)
        {
            tLocal3.n00 = ((int (*)(void*, int, void*, int))pArg7->p00)(pLocal1, nLocal2, (void*)nLocal13, nLocal5);
            tLocal3.n06 = *(unsigned short*)((char*)&nLocal14 + 0);
            tLocal3.n00 += sub_00000001442EDFB0((Object_1442EDFB0*)(&tLocal3.n04), (Object_1442EDFB0_1*)(&tLocal3.n24), aLocal8, nArg5);
            if (tLocal3.n00 < nLocal11)
            {
                nLocal11 = tLocal3.n00;
                pLocal7->n00 = (short)(*(unsigned short*)((char*)&nLocal12 + 0));
                pLocal7->n02 = (short)(*(unsigned short*)((char*)&nLocal14 + 0));
                pLocal10 = (void*)nLocal13;
            }
            ++nLocal13;
        }
    }
    tLocal3.n04 = (unsigned short)(pLocal7->n00 << 3);
    tLocal3.n06 = (unsigned short)(pLocal7->n02 << 3);
    return ((int (*)(void*, int, void*, int, void*))pArg7->p08)(pLocal1, nLocal2, pLocal10, nLocal5, &tLocal3) + sub_00000001442EDF10((Object_1442EDF10*)(&tLocal3.n04), (Object_1442EDF10_1*)pArg9, (int**)pArg8, pArg1->n2358);
}
