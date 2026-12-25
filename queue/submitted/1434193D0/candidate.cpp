// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434193D0;
struct Object_1434193D0_1;
struct Object_1434193D0_2;
struct Object_1434193D0_3;
struct Object_1434193D0_4;
struct Object_1434193D0_5;
struct Object_1434193D0_6;
struct Object_1434193D0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    long long n10;                      // 0x10
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    long long n20;                      // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    char _unk0x38[0x10];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    char _unk0x60[0x18];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
};
struct Object_1434193D0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1434193D0_4
{
    char _unk0x00[0x2];
};
struct Object_1434193D0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    Object_1434193D0_4 a18[36];
    unsigned char a60[36];
    unsigned char a84[1];
};
struct Object_1434193D0_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1434193D0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0x47];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x23];
    unsigned char n84;                  // 0x84
};
struct Object_1434193D0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0x47];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x23];
    unsigned char n84;                  // 0x84
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000145347810(void*, void*, int, unsigned int, char);   // 0x0000000145347810
int sub_0000000145347EF0(unsigned char*, int, int*, unsigned int, char);   // 0x0000000145347EF0
int sub_0000000145348250(unsigned char*, int, int);   // 0x0000000145348250

// 0x00000001434193D0
bool sub_00000001434193D0(Object_1434193D0* pArg1, long long nArg2, char nArg3)
{
    void* pLocal1 = pArg1->p48;
    Object_1434193D0_2* pLocal2 = 0;
    int nLocal3 = pArg1->n78;
    int nLocal4 = *(int*)&nArg2;
    int nLocal5 = 0;
    if (nArg2 < 0)
    {
        nLocal4 = 0;
    }
    else
    {
        if (nArg2 > 0x7FFFFFFF)
        {
            nLocal4 = 0x7FFFFFFF;
        }
    }
    if (nLocal4 > nLocal3)
    {
        if (nLocal3 >= 0)
        {
            nLocal4 = nLocal3;
        }
        else
        {
            if (nLocal4 >= pArg1->n7C)
            {
                while (pArg1->n7C < nLocal4 && ((unsigned char*)pLocal1)[pArg1->n7C])
                {
                    ++pArg1->n7C;
                }
                if (!((unsigned char*)pLocal1)[pArg1->n7C])
                {
                    nLocal4 = pArg1->n7C;
                    pArg1->n78 = pArg1->n7C;
                    nLocal3 = pArg1->n7C;
                    pArg1->n08 &= 0xFFFFFFFD;
                }
            }
        }
    }
    if (nArg3)
    {
        if ((long long)nLocal4 == pArg1->n10)
        {
            if (nLocal4 == nLocal3)
            {
                pArg1->n28 = pArg1->n2C;
                return false;
            }
            else
            {
                Object_1434193D0_1* pLocal6;
                if (nLocal4 >= *(int*)((char*)(pLocal6 = (Object_1434193D0_1*)pArg1->p58) + 0) && nLocal4 < pLocal6->n04)
                {
                    goto L_3419850;
                }
            }
        }
        if (nLocal4 >= *(int*)((char*)(pLocal2 = (Object_1434193D0_2*)pArg1->p58) + 0) && nLocal4 < pLocal2->n04)
        {
            goto L_3419850;
        }
        if (nLocal4 == nLocal3)
        {
            if ((long long)nLocal4 == pArg1->n10)
            {
                pArg1->n28 = pArg1->n2C;
                return false;
            }
            if (nLocal4 == pLocal2->n04)
            {
                goto L_34199D7;
            }
            goto L_3419AED;
        }
        if ((long long)nLocal4 < pArg1->n20 || (long long)nLocal4 >= pArg1->n10)
        {
            goto L_3419B73;
        }
        pLocal2 = (Object_1434193D0_2*)pArg1->p50;
        nLocal5 = nLocal4 - pLocal2->n14;
        pArg1->n28 = pLocal2->a84[nLocal5] - pLocal2->n08;
        return true;
    }
    if ((long long)nLocal4 == pArg1->n20)
    {
        if (!nLocal4)
        {
            pArg1->n28 = 0;
            return false;
        }
        else
        {
            Object_1434193D0_3* pLocal7;
            if (nLocal4 > *(int*)((char*)(pLocal7 = (Object_1434193D0_3*)pArg1->p58) + 0) && nLocal4 <= pLocal7->n04)
            {
                goto L_3419850;
            }
        }
    }
    if (nLocal4 > *(int*)((char*)(pLocal2 = (Object_1434193D0_2*)pArg1->p58) + 0) && nLocal4 <= pLocal2->n04)
    {
        goto L_3419850;
    }
    if (!nLocal4)
    {
        if (!pLocal2->n00)
        {
            goto L_34199D7;
        }
        else
        {
            goto L_3419AED;
        }
    }
    if ((long long)nLocal4 <= pArg1->n20 || (long long)nLocal4 > pArg1->n10)
    {
        goto L_341A127;
    }
    pLocal2 = (Object_1434193D0_2*)pArg1->p50;
    nLocal5 = nLocal4 - pLocal2->n14;
    pArg1->n28 = pLocal2->a84[nLocal5] - pLocal2->n08;
    if (!pArg1->n28)
    {
        return false;
    }
    else
    {
        return true;
    }
L_3419850:;
    pLocal2 = (Object_1434193D0_2*)pArg1->p58;
    pArg1->p58 = pArg1->p50;
    pArg1->p50 = pLocal2;
    pArg1->p30 = &pLocal2->a18[pLocal2->n08];
    pArg1->n2C = pLocal2->n0C - pLocal2->n08;
    pArg1->n20 = (long long)pLocal2->n00;
    pArg1->n10 = (long long)pLocal2->n04;
    pArg1->n1C = pLocal2->n10;
    nLocal4 >= pLocal2->n00 || (_wassert(L"ix>=u8b->bufNativeStart", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 0x46A), 0);
    nLocal4 <= pLocal2->n04 || (_wassert(L"ix<=u8b->bufNativeLimit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 0x46B), 0);
    nLocal5 = nLocal4 - pLocal2->n14;
    nLocal5 >= 0 || (_wassert(L"mapIndex>=0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 0x46D), 0);
    nLocal5 < 102 || (_wassert(L"mapIndex<(int32_t)sizeof(u8b->mapToUChars)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 0x46E), 0);
    pArg1->n28 = pLocal2->a84[nLocal5] - pLocal2->n08;
    return true;
L_34199D7:;
    for (;;)
    {
        pLocal2 = (Object_1434193D0_2*)pArg1->p58;
        pArg1->p58 = pArg1->p50;
        pArg1->p50 = pLocal2;
        pArg1->p30 = &pLocal2->a18[pLocal2->n08];
        pArg1->n2C = pLocal2->n0C - pLocal2->n08;
        pArg1->n20 = (long long)pLocal2->n00;
        pArg1->n10 = (long long)pLocal2->n04;
        pArg1->n1C = pLocal2->n10;
        if (nLocal4 == pLocal2->n04)
        {
            pArg1->n28 = pArg1->n2C;
        }
        else
        {
            pArg1->n28 = 0;
            nLocal4 == pLocal2->n00 || (_wassert(L"ix == u8b->bufNativeStart", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 0x48E), 0);
        }
        return false;
L_3419AED:;
        pLocal2 = (Object_1434193D0_2*)pArg1->p58;
        pLocal2->n00 = nLocal4;
        pLocal2->n04 = nLocal4;
        pLocal2->n08 = 0;
        pLocal2->n0C = 0;
        pLocal2->n10 = 0;
        pLocal2->n14 = nLocal4;
        pLocal2->a60[0] = 0;
        pLocal2->a84[0] = 0;
    }
L_3419B73:;
    if ((((unsigned char*)pLocal1)[nLocal4] & 192) == 128)
    {
        nLocal4 = sub_0000000145348250((unsigned char*)pLocal1, 0, nLocal4);
    }
    Object_1434193D0_5* pLocal8 = (Object_1434193D0_5*)pArg1->p58;
    pArg1->p58 = pArg1->p50;
    pArg1->p50 = pLocal8;
    int nLocal9 = pArg1->n78;
    char nLocal10 = 0;
    if (nLocal9 < 0)
    {
        nLocal9 = 0x7FFFFFFF;
        nLocal10 = 1;
    }
    void* pLocal11 = &pLocal8->n18;
    void* pLocal12 = &pLocal8->n60;
    void* pLocal13 = &pLocal8->n84;
    int nLocal14 = 0;
    int nLocal15 = nLocal4;
    char nLocal16 = 0;
    int nLocal17 = 0;
    while (nLocal14 < 32)
    {
        nLocal17 = ((unsigned char*)pLocal1)[nLocal15];
        if (nLocal17 > 0 && nLocal17 < 128)
        {
            ((unsigned short*)pLocal11)[nLocal14] = *(unsigned short*)((char*)&nLocal17 + 0);
            ((unsigned char*)pLocal12)[nLocal14] = (unsigned char)(nLocal15 - nLocal4);
            ((unsigned char*)pLocal13)[nLocal15 - nLocal4] = *(unsigned char*)((char*)&nLocal14 + 0);
            ++nLocal15;
            ++nLocal14;
        }
        else
        {
            if (!nLocal16)
            {
                nLocal16 = 1;
                pLocal8->n10 = nLocal14;
            }
            int nLocal18 = nLocal15;
            int nLocal19 = nLocal14;
            int nLocal20 = nLocal14;
            int nLocal21 = ((unsigned char*)pLocal1)[nLocal15];
            ++nLocal15;
            nLocal17 = nLocal21;
            if (nLocal17 >= 128)
            {
                unsigned char nLocal23;
                unsigned char nLocal22;
                if (nLocal17 > 224 && nLocal17 <= 236 && (nLocal15 + 1 < nLocal9 || nLocal9 < 0) && (nLocal22 = (unsigned char)(((unsigned char*)pLocal1)[nLocal15] - 128), nLocal22 <= 63) && (nLocal23 = (unsigned char)(((unsigned char*)pLocal1)[nLocal15 + 1] - 128), nLocal23 <= 63))
                {
                    nLocal17 = (unsigned short)(nLocal17 << 12 | nLocal22 << 6 | nLocal23);
                    nLocal15 += 2;
                }
                else
                {
                    if (nLocal17 < 224 && nLocal17 >= 194 && nLocal15 != nLocal9 && (nLocal22 = (unsigned char)(((unsigned char*)pLocal1)[nLocal15] - 128), nLocal22 <= 63))
                    {
                        nLocal17 = (nLocal17 & 31) << 6 | nLocal22;
                        ++nLocal15;
                    }
                    else
                    {
                        nLocal17 = sub_0000000145347810(pLocal1, &nLocal15, nLocal9, nLocal17, -3);
                    }
                }
            }
            if (!nLocal17 && nLocal10)
            {
                --nLocal15;
                break;
            }
            if ((unsigned int)nLocal17 <= 0xFFFF)
            {
                ((unsigned short*)pLocal11)[nLocal14] = *(unsigned short*)((char*)&nLocal17 + 0);
                ++nLocal14;
            }
            else
            {
                ((unsigned short*)pLocal11)[nLocal14] = (unsigned short)((nLocal17 >> 10) + 0xD7C0);
                ++nLocal14;
                ((unsigned short*)pLocal11)[nLocal14] = (unsigned short)(nLocal17 & 1023 | 0xDC00);
                ++nLocal14;
            }
            do
            {
                ((unsigned char*)pLocal12)[nLocal19] = (unsigned char)(nLocal18 - nLocal4);
                ++nLocal19;
            } while (nLocal19 < nLocal14);
            do
            {
                ((unsigned char*)pLocal13)[nLocal18 - nLocal4] = *(unsigned char*)((char*)&nLocal20 + 0);
                ++nLocal18;
            } while (nLocal18 < nLocal15);
        }
        if (nLocal15 >= nLocal9)
        {
            break;
        }
    }
    ((unsigned char*)pLocal12)[nLocal14] = (unsigned char)(nLocal15 - nLocal4);
    ((unsigned char*)pLocal13)[nLocal15 - nLocal4] = *(unsigned char*)((char*)&nLocal14 + 0);
    pLocal8->n00 = nLocal4;
    pLocal8->n04 = nLocal15;
    pLocal8->n08 = 0;
    pLocal8->n0C = nLocal14;
    if (!nLocal16)
    {
        pLocal8->n10 = nLocal14;
    }
    pLocal8->n14 = pLocal8->n00;
    pArg1->p30 = pLocal11;
    pArg1->n28 = 0;
    pArg1->n2C = pLocal8->n0C;
    pArg1->n20 = (long long)pLocal8->n00;
    pArg1->n10 = (long long)pLocal8->n04;
    pArg1->n1C = pLocal8->n10;
    if (nLocal10 && nLocal15 > pArg1->n7C && (pArg1->n7C = nLocal15, !nLocal17))
    {
        pArg1->n78 = nLocal15;
        pArg1->n08 &= 0xFFFFFFFD;
    }
    return true;
L_341A127:;
    if (nLocal4 != pArg1->n78 && (((unsigned char*)pLocal1)[nLocal4] & 192) == 128)
    {
        nLocal4 = sub_0000000145348250((unsigned char*)pLocal1, 0, nLocal4);
    }
    Object_1434193D0_6* pLocal24 = (Object_1434193D0_6*)pArg1->p58;
    pArg1->p58 = pArg1->p50;
    pArg1->p50 = pLocal24;
    void* pLocal25 = &pLocal24->n18;
    void* pLocal26 = &pLocal24->n60;
    void* pLocal27 = &pLocal24->n84;
    int nLocal28 = nLocal4 - 97;
    int nLocal29 = 34;
    int nLocal30 = nLocal4;
    int nLocal31 = nLocal29;
    ((unsigned char*)pLocal26)[nLocal29] = (unsigned char)(nLocal30 - nLocal28);
    ((unsigned char*)pLocal27)[nLocal30 - nLocal28] = *(unsigned char*)((char*)&nLocal29 + 0);
    while (nLocal29 > 2 && nLocal30 - nLocal28 > 5 && nLocal30 > 0)
    {
        --nLocal30;
        --nLocal29;
        int nLocal32 = ((unsigned char*)pLocal1)[nLocal30];
        if (nLocal32 < 128)
        {
            ((unsigned short*)pLocal25)[nLocal29] = *(unsigned short*)((char*)&nLocal32 + 0);
            ((unsigned char*)pLocal27)[nLocal30 - nLocal28] = *(unsigned char*)((char*)&nLocal29 + 0);
            ((unsigned char*)pLocal26)[nLocal29] = (unsigned char)(nLocal30 - nLocal28);
        }
        else
        {
            int nLocal33 = nLocal30;
            nLocal32 = sub_0000000145347EF0((unsigned char*)pLocal1, 0, &nLocal30, nLocal32, -3);
            if (nLocal32 < 0x10000)
            {
                ((unsigned short*)pLocal25)[nLocal29] = *(unsigned short*)((char*)&nLocal32 + 0);
                ((unsigned char*)pLocal26)[nLocal29] = (unsigned char)(nLocal30 - nLocal28);
            }
            else
            {
                ((unsigned short*)pLocal25)[nLocal29] = (unsigned short)(nLocal32 & 1023 | 0xDC00);
                ((unsigned char*)pLocal26)[nLocal29] = (unsigned char)(nLocal30 - nLocal28);
                --nLocal29;
                ((unsigned short*)pLocal25)[nLocal29] = (unsigned short)((nLocal32 >> 10) + 0xD7C0);
                ((unsigned char*)pLocal26)[nLocal29] = (unsigned char)(nLocal30 - nLocal28);
            }
            do
            {
                ((unsigned char*)pLocal27)[nLocal33 - nLocal28] = *(unsigned char*)((char*)&nLocal29 + 0);
                --nLocal33;
            } while (nLocal33 >= nLocal30);
            nLocal31 = nLocal29;
        }
    }
    pLocal24->n00 = nLocal30;
    pLocal24->n04 = nLocal4;
    pLocal24->n08 = nLocal29;
    pLocal24->n0C = 34;
    pLocal24->n10 = nLocal31 - pLocal24->n08;
    pLocal24->n14 = nLocal28;
    pArg1->p30 = (short*)pLocal25 + pLocal24->n08;
    pArg1->n2C = pLocal24->n0C - pLocal24->n08;
    pArg1->n28 = pArg1->n2C;
    pArg1->n20 = (long long)pLocal24->n00;
    pArg1->n10 = (long long)pLocal24->n04;
    pArg1->n1C = pLocal24->n10;
    return true;
}
