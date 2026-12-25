// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143454220;
struct Object_14346BED0_1;
struct Object_1434A8A00;
struct Object_1434A8A00
{
    unsigned short an00[1];                 // 0x00
};

void* sub_0000000143403E70(void*, void*);   // 0x0000000143403E70
void* sub_0000000143404410(void*, unsigned short);   // 0x0000000143404410
int sub_0000000143404F40(void*, void*, int);   // 0x0000000143404F40
void* sub_0000000143405170(void*, void*, int);   // 0x0000000143405170
int sub_00000001434064F0(void*, int, int, void*);   // 0x00000001434064F0
void* sub_0000000143454220(Object_143454220*, int*);   // 0x0000000143454220
void* sub_0000000143468F60(void*, void*, void*);   // 0x0000000143468F60
void sub_00000001434690E0(void*);   // 0x00000001434690E0
void* sub_000000014346BED0(Object_14346BED0_1*, void*, void*, int*);   // 0x000000014346BED0
void* sub_000000014346C420(void*, void*, int*, int*);   // 0x000000014346C420
char sub_00000001434A83C0(int);   // 0x00000001434A83C0
int sub_00000001434A83F0(void*, void*, void*, int, void*);   // 0x00000001434A83F0
int sub_00000001434A8520(void*, void*, void*, int, void*);   // 0x00000001434A8520
int sub_00000001434A8580(void*, void*, void*, int, void*);   // 0x00000001434A8580
int sub_00000001434A85E0(void*, void*, void*, int, int*);   // 0x00000001434A85E0
int sub_00000001434A86A0(void*, void*, void*, void*, int, void*);   // 0x00000001434A86A0
int sub_00000001434AA490(void*, void*, void*, int, void*);   // 0x00000001434AA490
void sub_000000014534C3B0(void*);   // 0x000000014534C3B0
void* sub_000000014534C4F0(void*, void*, void*);   // 0x000000014534C4F0

// 0x00000001434A8A00
int sub_00000001434A8A00(Object_143454220* pArg1, void* pArg2, unsigned short* pArg3, int nArg4, int* pArg5)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    unsigned short nLocal3 = 40;
    unsigned short nLocal4 = 91;
    unsigned short nLocal5 = 41;
    unsigned short nLocal6 = 93;
    char cLocal7 = 1;
    char cLocal8 = 1;
    char cLocal9 = 0;
    int nLocal10 = 0;
    if (!pArg5 || sub_00000001434A83C0(*pArg5))
        return 0;
    if (nArg4 < 0 || nArg4 > 0 && !pArg3)
    {
        *pArg5 = 1;
        return 0;
    }
    int nLocal11 = 0;
    Object_14346BED0_1* pLocal12 = (Object_14346BED0_1*)sub_0000000143468F60((void*)"icudt58l-lang", pArg2, &nLocal11);
    void* pLocal13 = sub_000000014346BED0(pLocal12, (void*)"localeDisplayPattern", nullptr, &nLocal11);
    Object_1434A8A00* pLocal14 = (Object_1434A8A00*)sub_000000014346C420(pLocal13, (void*)"separator", &nLocal1, &nLocal11);
    unsigned short* pLocal15 = (unsigned short*)sub_000000014346C420(pLocal13, (void*)"pattern", &nLocal2, &nLocal11);
    sub_00000001434690E0(pLocal13);
    sub_00000001434690E0(pLocal12);
    if (nLocal1 == 0)
        pLocal14 = (Object_1434A8A00*)L"{0}, {1}";
    Object_1434A8A00* pLocal16 = (Object_1434A8A00*)sub_0000000143403E70(pLocal14, (void*)L"{0}");
    Object_1434A8A00* pLocal17 = (Object_1434A8A00*)sub_0000000143403E70(pLocal14, (void*)L"{1}");
    if (!pLocal16 || !pLocal17 || pLocal17 < pLocal16)
    {
        *pArg5 = 1;
        return 0;
    }
    pLocal14 = pLocal16 + 3;
    nLocal1 = (int)(pLocal17 - pLocal14);
    int nLocal18;
    int nLocal19;
    if (nLocal2 == 0 || nLocal2 == 9 && !sub_0000000143404F40(pLocal15, (void*)L"{0} ({1})", nLocal2))
    {
        pLocal15 = (unsigned short*)L"{0} ({1})";
        nLocal2 = 9;
        nLocal19 = 0;
        nLocal18 = 5;
    }
    else
    {
        unsigned short* pLocal20 = (unsigned short*)sub_0000000143403E70(pLocal15, (void*)L"{0}");
        unsigned short* pLocal21 = (unsigned short*)sub_0000000143403E70(pLocal15, (void*)L"{1}");
        if (!pLocal20 || !pLocal21)
        {
            *pArg5 = 1;
            return 0;
        }
        nLocal19 = (int)(pLocal20 - pLocal15);
        nLocal18 = (int)(pLocal21 - pLocal15);
        if (nLocal18 < nLocal19)
        {
            int nLocal22 = nLocal19;
            nLocal19 = nLocal18;
            nLocal18 = nLocal22;
            nLocal10 = 1;
        }
        if (sub_0000000143404410(pLocal15, 0xFF08))
        {
            nLocal3 = 0xFF08;
            nLocal4 = 0xFF3B;
            nLocal5 = 0xFF09;
            nLocal6 = 0xFF3D;
        }
    }
    int nLocal23;
    do
    {
        unsigned short* pLocal24 = pArg3;
        int nLocal25 = 0;
        int nLocal26 = 0;
        int nLocal27 = 0;
        int nLocal28 = 0;
        int nLocal29 = 0;
        void* pLocal30 = nullptr;
        if (nLocal19 != 0)
        {
            if (nArg4 >= nLocal19)
            {
                while (nLocal25 < nLocal19)
                {
                    unsigned short nLocal31 = pLocal15[nLocal25];
                    ++nLocal25;
                    *pLocal24 = nLocal31;
                    ++pLocal24;
                }
            }
            else
                nLocal25 = nLocal19;
            nLocal23 = nLocal19;
        }
        else
            nLocal23 = 0;
        int nLocal32 = 0;
        int nLocal33 = 0;
        while (nLocal32 < 2)
        {
            char cLocal34 = 0;
            int nLocal35 = nArg4 - nLocal23;
            if (nLocal35 <= 0)
                nLocal35 = 0;
            else
                pLocal24 = &pArg3[nLocal23];
            if (nLocal32 == nLocal10)
            {
                if (cLocal7)
                {
                    nLocal27 = nLocal23;
                    nLocal26 = sub_00000001434A83F0(pArg1, pArg2, pLocal24, nLocal35, pArg5);
                    nLocal23 += nLocal26;
                    cLocal7 = nLocal26 > 0 ? true : false;
                }
                cLocal34 = 1;
            }
            else if (!cLocal8)
                cLocal34 = 1;
            else
            {
                int nLocal36 = nLocal33;
                ++nLocal33;
                void* pLocal37;
                int nLocal38;
                int nLocal39;
                switch (nLocal36)
                {
                case 0:
                    nLocal29 = nLocal23;
                    nLocal39 = sub_00000001434AA490(pArg1, pArg2, pLocal24, nLocal35, pArg5);
                    break;
                case 1:
                    nLocal39 = sub_00000001434A8520(pArg1, pArg2, pLocal24, nLocal35, pArg5);
                    break;
                case 2:
                    nLocal39 = sub_00000001434A8580(pArg1, pArg2, pLocal24, nLocal35, pArg5);
                    break;
                case 3:
                    pLocal30 = sub_0000000143454220(pArg1, pArg5);
                default:
                    pLocal37 = sub_000000014534C4F0(pLocal30, &nLocal39, pArg5);
                    if (!pLocal37)
                    {
                        sub_000000014534C3B0(pLocal30);
                        nLocal39 = 0;
                        cLocal34 = 1;
                        break;
                    }
                    nLocal39 = sub_00000001434A85E0(pLocal37, pArg2, pLocal24, nLocal35, pArg5);
                    if (nLocal39 != 0)
                    {
                        if (nLocal39 < nLocal35)
                            pLocal24[nLocal39] = 61;
                        ++nLocal39;
                        nLocal35 -= nLocal39;
                        if (nLocal35 <= 0)
                            nLocal35 = 0;
                        else
                            pLocal24 = &pLocal24[nLocal39];
                    }
                    if (*pArg5 == 15)
                        *pArg5 = 0;
                    nLocal38 = sub_00000001434A86A0(pArg1, pLocal37, pArg2, pLocal24, nLocal35, pArg5);
                    if (nLocal39 != 0)
                    {
                        if (nLocal38 == 0)
                            --nLocal39;
                        nLocal35 = nArg4 - nLocal23;
                        if (nLocal35 <= 0)
                            nLocal35 = 0;
                        else
                            pLocal24 = &pArg3[nLocal23];
                    }
                    nLocal39 += nLocal38;
                }
                if (nLocal39 > 0)
                {
                    if (nLocal39 + nLocal1 <= nLocal35)
                    {
                        for (unsigned short* pLocal40 = &pLocal24[nLocal39]; pLocal24 < pLocal40; ++pLocal24)
                        {
                            if (*pLocal24 == nLocal3)
                                *pLocal24 = nLocal4;
                            else if (*pLocal24 == nLocal5)
                                *pLocal24 = nLocal6;
                        }
                        for (int nLocal41 = 0; nLocal41 < nLocal1; ++nLocal41)
                        {
                            *pLocal24 = pLocal14->an00[nLocal41];
                            ++pLocal24;
                        }
                    }
                    nLocal23 += nLocal39 + nLocal1;
                }
                else if (cLocal34)
                {
                    if (nLocal23 != nLocal29)
                        nLocal23 -= nLocal1;
                    nLocal28 = nLocal23 - nLocal29;
                    cLocal8 = nLocal28 > 0 ? true : false;
                }
            }
            if (*pArg5 == 15)
                *pArg5 = 0;
            if (cLocal34)
            {
                if (cLocal7 && cLocal8)
                {
                    nLocal25 += 3;
                    int nLocal42 = (nLocal32 == 0 ? nLocal18 : nLocal2) - nLocal25;
                    if (nLocal23 + nLocal42 < nArg4)
                    {
                        pLocal24 = &pArg3[nLocal23];
                        for (int nLocal43 = 0; nLocal43 < nLocal42; ++nLocal43)
                        {
                            unsigned short nLocal44 = pLocal15[nLocal25];
                            ++nLocal25;
                            *pLocal24 = nLocal44;
                            ++pLocal24;
                        }
                    }
                    else
                        nLocal25 += nLocal42;
                    nLocal23 += nLocal42;
                }
                else if (nLocal32 == 0)
                {
                    nLocal19 = 0;
                    nLocal23 = 0;
                }
                else if (nLocal23 > 0)
                {
                    nLocal23 = cLocal7 ? nLocal26 : nLocal28;
                    if (pArg3 && nLocal19 != 0)
                    {
                        if (nLocal19 + nLocal23 <= nArg4)
                        {
                            int nLocal45 = nLocal23;
                            sub_0000000143405170(pArg3, &pArg3[cLocal7 ? nLocal27 : nLocal29], nLocal45);
                        }
                        else
                        {
                            nLocal19 = 0;
                            cLocal9 = 1;
                        }
                    }
                }
                ++nLocal32;
            }
        }
    } while (cLocal9);
    return sub_00000001434064F0(pArg3, nArg4, nLocal23, pArg5);
}
