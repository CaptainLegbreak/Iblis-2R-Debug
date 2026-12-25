// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442CD500;
struct Object_1442CD500_4;
struct Object_1443B8810_1;
struct Object_1443B90E0;
struct Object_1443C5820_1;
struct Object_1443C5820_2;
struct Object_1442C46F0;
struct Object_1442C46F0_1;
struct Object_1442C46F0_2;
struct Object_1442C46F0_3;
struct Object_1442C46F0_4;
struct Object_1442C46F0_5;
struct Object_1442C46F0_6;
struct Object_1442C46F0_7;
struct Object_1442C46F0_8;
struct Object_1442C46F0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1442C46F0_1
{
    long long _unk0x00[16];
};
struct Object_1442C46F0_2
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    char _unk0x40[0xC];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x14];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
};
struct Object_1442C46F0_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1442C46F0_4
{
    char _unk0x00[0x1D0];
    int n1D0;                           // 0x1D0
    char _unk0x1D4[0x4];
    int n1D8;                           // 0x1D8
};
struct Object_1442C46F0_5
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1442C46F0_6
{
    void* p00;                          // 0x00
};
struct Object_1442C46F0_7
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1442C46F0_8
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void sub_00000001442C2770(void*, int, void*, int, int, int, void*, int, int, int, void*, int, int);   // 0x00000001442C2770
void sub_00000001442C4590(void*, int, int, int, int, int, int, int, int, void*, int, int, int, void*, void*, int, int, int, int, int);   // 0x00000001442C4590
void sub_00000001442CD500(Object_1442CD500_4*, Object_1442CD500*, int);   // 0x00000001442CD500
void* sub_00000001443B8810(Object_1443B8810_1*, int, int, Object_1443B90E0*);   // 0x00000001443B8810
int sub_00000001443C5820(Object_1443C5820_2*, Object_1443C5820_1*, int, int, int, int);   // 0x00000001443C5820

// 0x00000001442C46F0
void sub_00000001442C46F0(void* pArg1, Object_1442C46F0_4* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10, int nArg11, void* pArg12, Object_1442C46F0_5* pArg13, Object_1442C46F0_8* pArg14, Object_1442C46F0* pArg15, Object_1442C46F0_7* pArg16, Object_1442C46F0_2* pArg17, int nArg18, int nArg19)
{
    Object_1442C46F0_3* pLocal10 = (Object_1442C46F0_3*)(&((Object_1442C46F0_1*)pArg2)[nArg3]);
    void* pLocal11 = (char*)(&((char*)pArg15->p00)[pArg15->n08 * nArg7]) + nArg6;
    int nLocal3;
    int nLocal4;
    void* pLocal12;
    if (!nArg3)
    {
        nLocal3 = pArg17->n38;
        nLocal4 = pArg17->n3C;
        pLocal12 = pArg17->p68;
    }
    else
    {
        nLocal3 = pArg17->n4C;
        nLocal4 = pArg17->n50;
        pLocal12 = nArg3 == 1 ? pArg17->p70 : pArg17->p78;
    }
    int nLocal16;
    int nLocal17;
    int nLocal18;
    int nLocal19;
    Object_1442C46F0_6 tLocal20;
    int nLocal8;
    int nLocal9;
    if (nArg18)
    {
        int nLocal13 = sub_00000001443C5820((Object_1443C5820_2*)pArg2, (Object_1443C5820_1*)pArg16, nArg4, nArg5, pLocal10->n08, pLocal10->n0C);
        int nLocal14 = -pArg2->n1D0 >> pLocal10->n08 + 3;
        int nLocal15 = -pArg2->n1D8 >> pLocal10->n0C + 3;
        nLocal16 = nLocal14 + nArg6 << 4;
        nLocal17 = nLocal15 + nArg7 << 4;
        nLocal16 = ((int (*)(int, void*))pArg13->p10)(nLocal16, pArg13);
        nLocal17 = ((int (*)(int, void*))pArg13->p18)(nLocal17, pArg13);
        nLocal18 = ((int (*)(int, void*))pArg13->p10)(nLocal14 + nArg6, pArg13);
        nLocal19 = ((int (*)(int, void*))pArg13->p18)(nLocal15 + nArg7, pArg13);
        tLocal20.p00 = sub_00000001443B8810((Object_1443B8810_1*)(&nLocal13), nArg10 + nArg6, nArg11 + nArg7, (Object_1443B90E0*)pArg13);
        nLocal8 = pArg13->n08;
        nLocal9 = pArg13->n0C;
    }
    else
    {
        nLocal18 = (-pArg2->n1D0 >> pLocal10->n08 + 3) + nArg6;
        nLocal19 = (-pArg2->n1D8 >> pLocal10->n0C + 3) + nArg7;
        nLocal16 = nLocal18 << 4;
        nLocal17 = nLocal19 << 4;
        *(int*)((char*)&tLocal20 + 0) = pArg16->n00 * (1 << 1 - pLocal10->n0C);
        *(int*)((char*)&tLocal20 + 4) = pArg16->n02 * (1 << 1 - pLocal10->n08);
        nLocal9 = 16;
        nLocal8 = nLocal9;
    }
    int nLocal6 = *(int*)((char*)&tLocal20 + 4) & 15;
    int nLocal7 = *(int*)((char*)&tLocal20 + 0) & 15;
    nLocal18 += *(int*)((char*)&tLocal20 + 4) >> 4;
    nLocal19 += *(int*)((char*)&tLocal20 + 0) >> 4;
    nLocal16 += *(int*)((char*)&tLocal20 + 4);
    nLocal17 += *(int*)((char*)&tLocal20 + 0);
    void* pLocal21 = (char*)(&((char*)pLocal12)[nLocal19 * pArg14->n08]) + nLocal18;
    int nLocal22 = pArg14->n08;
    if (nArg18 || *(int*)((char*)&tLocal20 + 4) || *(int*)((char*)&tLocal20 + 0) || nLocal3 & 7 || nLocal4 & 7)
    {
        int nLocal23 = (nLocal17 + (nArg9 - 1) * nLocal9 >> 4) + 1;
        int nLocal24 = (nLocal16 + (nArg8 - 1) * nLocal8 >> 4) + 1;
        int nLocal25 = 0;
        int nLocal26 = 0;
        if (nLocal6 || pArg13->n08 != 16)
        {
            nLocal18 -= 3;
            nLocal24 += 4;
            nLocal25 = 1;
        }
        if (nLocal7 || pArg13->n0C != 16)
        {
            nLocal19 -= 3;
            nLocal23 += 4;
            nLocal26 = 1;
        }
        if (pArg1)
        {
            sub_00000001442CD500((Object_1442CD500_4*)pArg1, (Object_1442CD500*)pArg17, (nLocal23 + 7 < 0 ? 0 : nLocal23 + 7) << (!nArg3 ? 0 : 1));
        }
        if (nLocal18 < 0 || nLocal18 > nLocal3 - 1 || nLocal24 < 0 || nLocal24 > nLocal3 - 1 || nLocal19 < 0 || nLocal19 > nLocal4 - 1 || nLocal23 < 0 || nLocal23 > nLocal4 - 1)
        {
            void* pLocal27 = (char*)(&((char*)pLocal12)[nLocal19 * nLocal22]) + nLocal18;
            int nLocal1 = nLocal24 - nLocal18 + 1;
            int nLocal2 = nLocal23 - nLocal19 + 1;
            int nLocal5 = nLocal26 * 3 * nLocal1 + nLocal25 * 3;
            sub_00000001442C4590(pLocal27, nLocal22, nLocal18, nLocal19, nLocal1, nLocal2, nLocal3, nLocal4, nLocal5, pLocal11, pArg15->n08, nLocal6, nLocal7, pArg12, pArg13, nArg8, nArg9, nArg19, nLocal8, nLocal9);
            return;
        }
    }
    else
    {
        if (pArg1)
        {
            int nLocal28 = nLocal17 + (nArg9 - 1) * nLocal9 >> 4;
            sub_00000001442CD500((Object_1442CD500_4*)pArg1, (Object_1442CD500*)pArg17, (nLocal28 + 7 < 0 ? 0 : nLocal28 + 7) << (!nArg3 ? 0 : 1));
        }
    }
    sub_00000001442C2770(pLocal21, nLocal22, pLocal11, pArg15->n08, nLocal6, nLocal7, pArg13, nArg8, nArg9, nArg19, pArg12, nLocal8, nLocal9);
}
