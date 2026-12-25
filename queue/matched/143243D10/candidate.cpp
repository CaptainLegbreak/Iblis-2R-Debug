// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143241E90;
struct Object_143241F20;
struct Object_143241F20_2;
struct Object_143241F20_3;
struct Object_143241F80;
struct Object_143241F80_2;
struct Object_143241F80_3;
struct Object_143241FE0;
struct Object_143241FE0_2;
struct Object_143241FE0_3;
struct Object_143242040;
struct Object_143242040_2;
struct Object_143242040_3;
struct Object_1432420A0;
struct Object_143243D10;
struct Object_143243D10_1;
struct Object_143243D10_2;
struct Object_143243D10_3;
struct Object_143243D10_4;
struct Object_143243D10_5;
struct Object_143243D10_6;
struct Object_143243D10_7;
struct Object_143243D10
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0xB4];
    void* pF0;                          // 0xF0
    char _unk0xF8[0xA];
    unsigned char n102;                 // 0x102
    char _unk0x103[0x2D];
    int n130;                           // 0x130
};
struct Object_143243D10_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
};
struct Object_143243D10_1
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0xC];
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    int n40;                            // 0x40
    char _unk0x44[0xC];
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    char _unk0x5C[0x4];
    Object_143243D10_3 a60[1];
};
struct Object_143243D10_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_143243D10_4
{
    char _unk0x00[0x4];
    int a04[1];
};
struct Object_143243D10_5
{
    char _unk0x00[0x4];
    int a04[1];
};
struct Object_143243D10_6
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_143243D10_7
{
    char _unk0x00[0x4];
    int a04[1];
};

int sub_00000001431FB910(int, int, int);   // 0x00000001431FB910
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
long FT_DivFix(long, long);   // 0x00000001431FBA80
void sub_0000000143241E90(Object_143241E90*, int*, int*, int*);   // 0x0000000143241E90
void sub_0000000143241F20(Object_143241F20_2*, Object_143241F20*, Object_143241F20_3*);   // 0x0000000143241F20
void sub_0000000143241F80(Object_143241F80_2*, Object_143241F80*, Object_143241F80_3*);   // 0x0000000143241F80
void sub_0000000143241FE0(Object_143241FE0_2*, Object_143241FE0*, Object_143241FE0_3*);   // 0x0000000143241FE0
void sub_0000000143242040(Object_143242040_2*, Object_143242040*, Object_143242040_3*);   // 0x0000000143242040
int sub_00000001432420A0(Object_1432420A0*);   // 0x00000001432420A0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000143243D10
void sub_0000000143243D10(Object_143243D10_1* pArg1, Object_143243D10* pArg2)
{
    void* pLocal1 = pArg2->pF0;
    int nLocal2 = 0;
    memset(pArg1, 0, 336);
    pArg1->n00 = pArg2->n38;
    sub_0000000143241E90((Object_143241E90*)pLocal1, &pArg1->n0C, (int*)(&pArg1->n10), (int*)(&pArg1->n14));
    void* pLocal3;
    Object_143243D10_4* pLocal4;
    sub_0000000143241F20((Object_143241F20_2*)pLocal1, (Object_143241F20*)(&pLocal3), (Object_143241F20_3*)(&pLocal4));
    unsigned long long nLocal5;
    Object_143243D10_5* pLocal6;
    sub_0000000143241F80((Object_143241F80_2*)pLocal1, (Object_143241F80*)(&nLocal5), (Object_143241F80_3*)(&pLocal6));
    void* pLocal8;
    unsigned long long nLocal7;
    sub_0000000143241FE0((Object_143241FE0_2*)pLocal1, (Object_143241FE0*)(&nLocal7), (Object_143241FE0_3*)(&pLocal8));
    unsigned long long nLocal9;
    Object_143243D10_7* pLocal10;
    sub_0000000143242040((Object_143242040_2*)pLocal1, (Object_143242040*)(&nLocal9), (Object_143242040_3*)(&pLocal10));
    int nLocal11 = -0x780000;
    int nLocal12 = 0x3700000;
    if (sub_00000001432420A0((Object_1432420A0*)pLocal1) == 1 && (!pLocal3 || (pLocal3 == (void*)4 && ((int*)pLocal4)[0] << 16 < nLocal11 && ((int*)pLocal4)[1] << 16 < nLocal11 && ((int*)pLocal4)[2] << 16 > nLocal12 && ((int*)pLocal4)[3] << 16 > nLocal12)))
    {
        pArg1->n50 = nLocal11 - 1;
        pArg1->n54 = ((int)(long long)sub_00000001431FBA20(pArg1->n50, pArg1->n00) + 0x8000 & 0xFFFF0000) - 0x8000;
        pArg1->n58 = pArg1->n00;
        pArg1->n40 = 49;
        pArg1->n30 = nLocal12 + pArg2->n130 * 2 + 1;
        pArg1->n34 = ((int)(long long)sub_00000001431FBA20(pArg1->n30, pArg1->n00) + 0x8000 & 0xFFFF0000) + 0x8000;
        pArg1->n38 = pArg1->n00;
        pArg1->n20 = 50;
        pArg1->n09 = 1;
        return;
    }
    unsigned long long nLocal13 = 0;
    int nLocal14;
    for (; (void*)nLocal13 < pLocal3; nLocal13 += 2)
    {
        pArg1->a60[pArg1->n04].n00 = ((int*)pLocal4)[nLocal13] << 16;
        pArg1->a60[pArg1->n04].n04 = pLocal4->a04[nLocal13] << 16;
        nLocal14 = pArg1->a60[pArg1->n04].n04 - pArg1->a60[pArg1->n04].n00;
        if (nLocal14 < 0)
        {
            do
            {
            } while (false);
            continue;
        }
        if (nLocal14 > nLocal2)
        {
            nLocal2 = nLocal14;
        }
        if (nLocal13)
        {
            pArg1->a60[pArg1->n04].n04 += pArg2->n130 * 2;
            pArg1->a60[pArg1->n04].n00 += pArg2->n130 * 2;
        }
        if (!nLocal13)
        {
            pArg1->a60[pArg1->n04].n10 = 1;
            pArg1->a60[pArg1->n04].n08 = pArg1->a60[pArg1->n04].n04;
        }
        else
        {
            pArg1->a60[pArg1->n04].n10 = 0;
            pArg1->a60[pArg1->n04].n08 = pArg1->a60[pArg1->n04].n00;
        }
        ++pArg1->n04;
    }
    nLocal13 = 0;
    for (; nLocal13 < nLocal5; nLocal13 += 2)
    {
        pArg1->a60[pArg1->n04].n00 = ((int*)pLocal6)[nLocal13] << 16;
        pArg1->a60[pArg1->n04].n04 = pLocal6->a04[nLocal13] << 16;
        nLocal14 = pArg1->a60[pArg1->n04].n04 - pArg1->a60[pArg1->n04].n00;
        if (nLocal14 < 0)
        {
            do
            {
            } while (false);
            continue;
        }
        if (nLocal14 > nLocal2)
        {
            nLocal2 = nLocal14;
        }
        pArg1->a60[pArg1->n04].n10 = 1;
        pArg1->a60[pArg1->n04].n08 = pArg1->a60[pArg1->n04].n04;
        ++pArg1->n04;
    }
    int nLocal15 = FT_DivFix(0x10000, pArg1->n00);
    nLocal13 = 0;
    for (; nLocal13 < (unsigned long long)pArg1->n04; ++nLocal13)
    {
        int nLocal16 = pArg1->a60[nLocal13].n08;
        int nLocal17;
        unsigned long long nLocal18;
        int nLocal19;
        int nLocal20;
        if (pArg1->a60[nLocal13].n10)
        {
            nLocal17 = 0x7FFFFFFF;
            nLocal18 = 0;
            for (; nLocal18 < nLocal9; nLocal18 += 2)
            {
                nLocal19 = pLocal10->a04[nLocal18] << 16;
                nLocal20 = nLocal16 - nLocal19 < 0 ? 0 - (nLocal16 - nLocal19) : nLocal16 - nLocal19;
                if (nLocal20 < nLocal17 && nLocal20 < nLocal15)
                {
                    pArg1->a60[nLocal13].n08 = nLocal19;
                    nLocal17 = nLocal20;
                    if (!nLocal20)
                    {
                        break;
                    }
                }
            }
            if (nLocal7 >= 2)
            {
                nLocal19 = ((int*)pLocal8)[1] << 16;
                nLocal20 = nLocal16 - nLocal19 < 0 ? 0 - (nLocal16 - nLocal19) : nLocal16 - nLocal19;
                if (nLocal20 < nLocal17 && nLocal20 < nLocal15)
                {
                    pArg1->a60[nLocal13].n08 = nLocal19;
                }
            }
        }
        else
        {
            nLocal17 = 0x7FFFFFFF;
            nLocal18 = 2;
            for (; nLocal18 < nLocal7; nLocal18 += 2)
            {
                nLocal19 = ((int*)pLocal8)[nLocal18] << 16;
                nLocal19 += pArg2->n130 * 2;
                nLocal20 = nLocal16 - nLocal19 < 0 ? 0 - (nLocal16 - nLocal19) : nLocal16 - nLocal19;
                if (nLocal20 < nLocal17 && nLocal20 < nLocal15)
                {
                    pArg1->a60[nLocal13].n08 = nLocal19;
                    nLocal17 = nLocal20;
                    if (!nLocal20)
                    {
                        break;
                    }
                }
            }
        }
    }
    if (nLocal2 > 0 && pArg1->n0C > (int)FT_DivFix(0x10000, nLocal2))
    {
        pArg1->n0C = FT_DivFix(0x10000, nLocal2);
    }
    if (pArg1->n00 < pArg1->n0C)
    {
        pArg1->n08 = 1;
        pArg1->n18 = 0x999A - sub_00000001431FB910(0x999A, pArg1->n00, pArg1->n0C);
        if (pArg1->n18 > 0x7FFF)
        {
            pArg1->n18 = 0x7FFF;
        }
    }
    if (pArg2->n102)
    {
        pArg1->n18 = 0;
    }
    nLocal13 = 0;
    for (; nLocal13 < (unsigned long long)pArg1->n04; ++nLocal13)
    {
        if (pArg1->a60[nLocal13].n10)
        {
            pArg1->a60[nLocal13].n0C = (int)(long long)sub_00000001431FBA20(pArg1->a60[nLocal13].n08, pArg1->n00) - pArg1->n18 + 0x8000 & 0xFFFF0000;
        }
        else
        {
            pArg1->a60[nLocal13].n0C = (int)(long long)sub_00000001431FBA20(pArg1->a60[nLocal13].n08, pArg1->n00) + pArg1->n18 + 0x8000 & 0xFFFF0000;
        }
    }
}
