// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447F2E50;
struct Object_1447F2E50_1;
struct Object_1447F2E50_2;
struct Object_1447F2E50_3;
struct Object_1447F2E50_4;
struct Object_1447F2E50
{
    unsigned char n00;                  // 0x00
};
struct Object_1447F2E50_1
{
    unsigned char n00;                  // 0x00
    unsigned char a01[1];
};
struct Object_1447F2E50_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1447F2E50_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1447F2E50_4
{
    unsigned char n00;                  // 0x00
};


// 0x00000001447F2E50
int sub_00000001447F2E50(void* pArg1, int nArg2, void* pArg3)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    unsigned long long nLocal2 = (unsigned long long)((char*)(void*)nLocal1 + nArg2 + -2);
    void* pLocal3 = (char*)(void*)nLocal1 + nArg2 + -12;
    unsigned long long nLocal4 = (unsigned long long)pArg3;
    if (nArg2 < 4)
    {
        if (nArg2)
        {
            ((Object_1447F2E50*)nLocal4)->n00 = (unsigned char)(nArg2 - 1);
            ++nLocal4;
            ++nLocal2;
            while (nLocal1 <= nLocal2)
            {
                ((Object_1447F2E50*)nLocal4)->n00 = ((Object_1447F2E50_1*)nLocal1)->n00;
                ++nLocal4;
                ++nLocal1;
            }
            return nArg2 + 1;
        }
        else
        {
            return 0;
        }
    }
    long long aLocal6[8192];
    Object_1447F2E50_2* pLocal5 = (Object_1447F2E50_2*)aLocal6;
    for (; pLocal5 < (void*)((char*)aLocal6 + 65536); pLocal5 = (Object_1447F2E50_2*)(&pLocal5->n08))
    {
        pLocal5->p00 = (void*)nLocal1;
    }
    unsigned int nLocal7 = 2;
    ((Object_1447F2E50*)nLocal4)->n00 = 31;
    ++nLocal4;
    ((Object_1447F2E50*)nLocal4)->n00 = ((Object_1447F2E50_1*)nLocal1)->n00;
    ++nLocal4;
    ++nLocal1;
    ((Object_1447F2E50*)nLocal4)->n00 = ((Object_1447F2E50_1*)nLocal1)->n00;
    ++nLocal4;
    ++nLocal1;
    while ((void*)nLocal1 < pLocal3)
    {
        unsigned int nLocal8 = 3;
        unsigned long long nLocal9 = nLocal1;
        unsigned int nLocal10 = ((unsigned char*)((void*)nLocal1))[0] | ((unsigned char*)((void*)nLocal1))[1] << 8;
        nLocal10 ^= (((Object_1447F2E50_1*)nLocal1)->a01[0] | ((Object_1447F2E50_1*)nLocal1)->a01[1] << 8) ^ nLocal10 >> 3;
        nLocal10 &= 0x1FFF;
        pLocal5 = (Object_1447F2E50_2*)(&aLocal6[nLocal10]);
        unsigned long long nLocal11 = (unsigned long long)aLocal6[nLocal10];
        unsigned int nLocal12 = (unsigned int)(nLocal9 - nLocal11);
        pLocal5->p00 = (void*)nLocal9;
        int nLocal14;
        int nLocal15;
        int nLocal18;
        int nLocal17;
        int nLocal16;
        int nLocal13;
        if (!nLocal12 || nLocal12 >= 0x2000 || (nLocal13 = ((Object_1447F2E50_3*)nLocal11)->n00, nLocal14 = ((Object_1447F2E50_1*)nLocal1)->n00, ++nLocal1, ++nLocal11, nLocal13 != nLocal14) || (nLocal15 = ((Object_1447F2E50_3*)nLocal11)->n00, nLocal16 = ((Object_1447F2E50_1*)nLocal1)->n00, ++nLocal1, ++nLocal11, nLocal15 != nLocal16) || (nLocal17 = ((Object_1447F2E50_3*)nLocal11)->n00, nLocal18 = ((Object_1447F2E50_1*)nLocal1)->n00, ++nLocal1, ++nLocal11, nLocal17 != nLocal18))
        {
        }
        else
        {
            nLocal1 = nLocal9 + (unsigned long long)nLocal8;
            --nLocal12;
            if (!nLocal12)
            {
                unsigned char nLocal19 = ((unsigned char*)((void*)nLocal1))[-1];
                while (nLocal1 < nLocal2)
                {
                    int nLocal20 = ((Object_1447F2E50_3*)nLocal11)->n00;
                    int nLocal21 = nLocal19;
                    ++nLocal11;
                    if (nLocal20 != nLocal21)
                    {
                        break;
                    }
                    else
                    {
                        ++nLocal1;
                    }
                }
            }
            else
            {
                for (;;)
                {
                    int nLocal22 = ((Object_1447F2E50_3*)nLocal11)->n00;
                    int nLocal23 = ((Object_1447F2E50_1*)nLocal1)->n00;
                    ++nLocal1;
                    ++nLocal11;
                    if (nLocal22 != nLocal23)
                    {
                        break;
                    }
                    int nLocal24 = ((Object_1447F2E50_3*)nLocal11)->n00;
                    int nLocal25 = ((Object_1447F2E50_1*)nLocal1)->n00;
                    ++nLocal1;
                    ++nLocal11;
                    if (nLocal24 != nLocal25)
                    {
                        break;
                    }
                    int nLocal26 = ((Object_1447F2E50_3*)nLocal11)->n00;
                    int nLocal27 = ((Object_1447F2E50_1*)nLocal1)->n00;
                    ++nLocal1;
                    ++nLocal11;
                    if (nLocal26 != nLocal27)
                    {
                        break;
                    }
                    int nLocal28 = ((Object_1447F2E50_3*)nLocal11)->n00;
                    int nLocal29 = ((Object_1447F2E50_1*)nLocal1)->n00;
                    ++nLocal1;
                    ++nLocal11;
                    if (nLocal28 != nLocal29)
                    {
                        break;
                    }
                    int nLocal30 = ((Object_1447F2E50_3*)nLocal11)->n00;
                    int nLocal31 = ((Object_1447F2E50_1*)nLocal1)->n00;
                    ++nLocal1;
                    ++nLocal11;
                    if (nLocal30 != nLocal31)
                    {
                        break;
                    }
                    int nLocal32 = ((Object_1447F2E50_3*)nLocal11)->n00;
                    int nLocal33 = ((Object_1447F2E50_1*)nLocal1)->n00;
                    ++nLocal1;
                    ++nLocal11;
                    if (nLocal32 != nLocal33)
                    {
                        break;
                    }
                    int nLocal34 = ((Object_1447F2E50_3*)nLocal11)->n00;
                    int nLocal35 = ((Object_1447F2E50_1*)nLocal1)->n00;
                    ++nLocal1;
                    ++nLocal11;
                    if (nLocal34 != nLocal35)
                    {
                        break;
                    }
                    int nLocal36 = ((Object_1447F2E50_3*)nLocal11)->n00;
                    int nLocal37 = ((Object_1447F2E50_1*)nLocal1)->n00;
                    ++nLocal1;
                    ++nLocal11;
                    if (nLocal36 != nLocal37)
                    {
                        break;
                    }
                    while (nLocal1 < nLocal2)
                    {
                        int nLocal38 = ((Object_1447F2E50_3*)nLocal11)->n00;
                        int nLocal39 = ((Object_1447F2E50_1*)nLocal1)->n00;
                        ++nLocal1;
                        ++nLocal11;
                        if (nLocal38 != nLocal39)
                        {
                            break;
                        }
                    }
                    break;
                }
            }
            if (nLocal7)
            {
                *(unsigned char*)((char*)((void*)(nLocal4 - (unsigned long long)nLocal7)) + -1) = (unsigned char)(nLocal7 - 1);
            }
            else
            {
                --nLocal4;
            }
            nLocal7 = 0;
            nLocal1 -= 3;
            nLocal8 = (unsigned int)(nLocal1 - nLocal9);
            if (nLocal8 > 262)
            {
                while (nLocal8 > 262)
                {
                    ((Object_1447F2E50*)nLocal4)->n00 = (unsigned char)((nLocal12 >> 8) + 224);
                    ++nLocal4;
                    ((Object_1447F2E50*)nLocal4)->n00 = 253;
                    ++nLocal4;
                    ((Object_1447F2E50*)nLocal4)->n00 = (unsigned char)(nLocal12 & 255);
                    ++nLocal4;
                    nLocal8 -= 262;
                }
            }
            if (nLocal8 < 7)
            {
                ((Object_1447F2E50*)nLocal4)->n00 = (unsigned char)((nLocal8 << 5) + (nLocal12 >> 8));
                ++nLocal4;
                ((Object_1447F2E50*)nLocal4)->n00 = (unsigned char)(nLocal12 & 255);
                ++nLocal4;
            }
            else
            {
                ((Object_1447F2E50*)nLocal4)->n00 = (unsigned char)((nLocal12 >> 8) + 224);
                ++nLocal4;
                ((Object_1447F2E50*)nLocal4)->n00 = (unsigned char)(nLocal8 - 7);
                ++nLocal4;
                ((Object_1447F2E50*)nLocal4)->n00 = (unsigned char)(nLocal12 & 255);
                ++nLocal4;
            }
            nLocal10 = ((unsigned char*)((void*)nLocal1))[0] | ((unsigned char*)((void*)nLocal1))[1] << 8;
            nLocal10 ^= (((Object_1447F2E50_1*)nLocal1)->a01[0] | ((Object_1447F2E50_1*)nLocal1)->a01[1] << 8) ^ nLocal10 >> 3;
            nLocal10 &= 0x1FFF;
            aLocal6[nLocal10] = (long long)nLocal1;
            ++nLocal1;
            nLocal10 = ((unsigned char*)((void*)nLocal1))[0] | ((unsigned char*)((void*)nLocal1))[1] << 8;
            nLocal10 ^= (((Object_1447F2E50_1*)nLocal1)->a01[0] | ((Object_1447F2E50_1*)nLocal1)->a01[1] << 8) ^ nLocal10 >> 3;
            nLocal10 &= 0x1FFF;
            aLocal6[nLocal10] = (long long)nLocal1;
            ++nLocal1;
            ((Object_1447F2E50*)nLocal4)->n00 = 31;
            ++nLocal4;
            continue;
        }
        ((Object_1447F2E50*)nLocal4)->n00 = ((Object_1447F2E50_4*)nLocal9)->n00;
        ++nLocal4;
        ++nLocal9;
        nLocal1 = nLocal9;
        ++nLocal7;
        if (nLocal7 == 32)
        {
            nLocal7 = 0;
            ((Object_1447F2E50*)nLocal4)->n00 = 31;
            ++nLocal4;
        }
    }
    ++nLocal2;
    while (nLocal1 <= nLocal2)
    {
        ((Object_1447F2E50*)nLocal4)->n00 = ((Object_1447F2E50_1*)nLocal1)->n00;
        ++nLocal4;
        ++nLocal1;
        ++nLocal7;
        if (nLocal7 == 32)
        {
            nLocal7 = 0;
            ((Object_1447F2E50*)nLocal4)->n00 = 31;
            ++nLocal4;
        }
    }
    if (nLocal7)
    {
        *(unsigned char*)((char*)((void*)(nLocal4 - (unsigned long long)nLocal7)) + -1) = (unsigned char)(nLocal7 - 1);
    }
    else
    {
        --nLocal4;
    }
    return (int)(nLocal4 - (long long)pArg3);
}
