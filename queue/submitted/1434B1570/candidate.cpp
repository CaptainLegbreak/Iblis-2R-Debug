// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B1410;
struct Object_1434B1410
{
    int an00[1];                            // 0x00
    char _unk0x04[0x21FFC];
    int* p22000;                            // 0x22000
    char _unk0x22008[0x4];
    int n2200C;                             // 0x2200C
    char _unk0x22010[0x4];
    int n22014;                             // 0x22014
    char _unk0x22018[0x2];
    char c2201A;                            // 0x2201A
    char c2201B;                            // 0x2201B
    int an2201C[1];                         // 0x2201C
};

char sub_00000001434B0D40(void*, void*, int);   // 0x00000001434B0D40
void sub_00000001434B1410(Object_1434B1410*);   // 0x00000001434B1410
int sub_00000001434B14E0(void*, int, int, int);   // 0x00000001434B14E0
char sub_00000001434B23D0(int);   // 0x00000001434B23D0

// 0x00000001434B1570
void sub_00000001434B1570(Object_1434B1410* pArg1, char cArg2, int* pArg3)
{
    if (!pArg3 || sub_00000001434B23D0(*pArg3))
        return;
    if (!pArg1)
    {
        *pArg3 = 1;
        return;
    }
    if (pArg1->c2201B)
        return;
    sub_00000001434B1410(pArg1);
    int nLocal1;
    if (pArg1->c2201A && 0 != 1)
        nLocal1 = 288;
    else
        nLocal1 = 32;
    int nLocal2 = 32;
    int nLocal3 = nLocal2;
    int nLocal4;
    while (nLocal3 < pArg1->n22014)
    {
        if (pArg1->an2201C[nLocal3 >> 5] < 0)
        {
            nLocal3 += 32;
            continue;
        }
        if (nLocal3 >= nLocal1)
        {
            nLocal4 = sub_00000001434B14E0(pArg1->p22000, nLocal2, nLocal3, cArg2 ? 4 : 32);
            if (nLocal4 >= 0)
            {
                pArg1->an2201C[nLocal3 >> 5] = nLocal4;
                nLocal3 += 32;
                continue;
            }
        }
        if (cArg2 && nLocal3 >= nLocal1)
        {
            nLocal4 = 28;
            for (; nLocal4 > 0 && !sub_00000001434B0D40(&pArg1->p22000[nLocal2 - nLocal4], &pArg1->p22000[nLocal3], nLocal4); nLocal4 -= 4)
            {
            }
        }
        else
            nLocal4 = 0;
        if (nLocal4 > 0)
        {
            pArg1->an2201C[nLocal3 >> 5] = nLocal2 - nLocal4;
            nLocal3 += nLocal4;
            nLocal4 = 32 - nLocal4;
            for (; nLocal4 > 0; --nLocal4)
            {
                int nLocal5 = pArg1->p22000[nLocal3];
                ++nLocal3;
                pArg1->p22000[nLocal2] = nLocal5;
                ++nLocal2;
            }
        }
        else if (nLocal2 < nLocal3)
        {
            pArg1->an2201C[nLocal3 >> 5] = nLocal2;
            nLocal4 = 32;
            for (; nLocal4 > 0; --nLocal4)
            {
                int nLocal6 = pArg1->p22000[nLocal3];
                ++nLocal3;
                pArg1->p22000[nLocal2] = nLocal6;
                ++nLocal2;
            }
        }
        else
        {
            pArg1->an2201C[nLocal3 >> 5] = nLocal3;
            nLocal2 += 32;
            nLocal3 = nLocal2;
        }
    }
    nLocal4 = 0;
    for (; nLocal4 < pArg1->n2200C; ++nLocal4)
    {
        int* pLocal7 = pArg1->an2201C;
        pArg1->an00[nLocal4] = pLocal7[(pArg1->an00[nLocal4] >= 0 ? pArg1->an00[nLocal4] : -pArg1->an00[nLocal4]) >> 5];
    }
    pArg1->n22014 = nLocal2;
}
