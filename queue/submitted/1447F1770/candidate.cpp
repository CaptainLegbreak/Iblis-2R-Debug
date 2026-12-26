// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1447F1770 Object_1447F1770;
typedef struct Object_1447F1770_1 Object_1447F1770_1;
typedef struct Object_1447F1770_2 Object_1447F1770_2;
typedef struct Object_1447F1770_3 Object_1447F1770_3;
typedef struct Object_1447F1770_4 Object_1447F1770_4;
typedef struct Object_1447F1770_5 Object_1447F1770_5;
struct Object_1447F1770
{
    unsigned char n00;                  // 0x00
};
struct Object_1447F1770_1
{
    unsigned char n00;                  // 0x00
    unsigned char a01[1];
};
struct Object_1447F1770_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1447F1770_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_1447F1770_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1447F1770_5
{
    unsigned char n00;                  // 0x00
};


// 0x00000001447F1770
int sub_00000001447F1770(void* pArg1, int nArg2, Object_1447F1770_5* pArg3)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    unsigned long long nLocal2 = (unsigned long long)((char*)(void*)nLocal1 + nArg2 + -2);
    void* pLocal3 = (char*)(void*)nLocal1 + nArg2 + -12;
    unsigned long long nLocal4 = (unsigned long long)pArg3;
    if (nArg2 < 4)
    {
        if (nArg2)
        {
            ((Object_1447F1770*)nLocal4)->n00 = (unsigned char)(nArg2 - 1);
            ++nLocal4;
            ++nLocal2;
            while (nLocal1 <= nLocal2)
            {
                ((Object_1447F1770*)nLocal4)->n00 = ((Object_1447F1770_1*)nLocal1)->n00;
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
    Object_1447F1770_2* pLocal5 = (Object_1447F1770_2*)aLocal6;
    for (; pLocal5 < (void*)((char*)aLocal6 + 65536); pLocal5 = (Object_1447F1770_2*)(&pLocal5->n08))
    {
        pLocal5->p00 = (void*)nLocal1;
    }
    unsigned int nLocal7 = 2;
    ((Object_1447F1770*)nLocal4)->n00 = 31;
    ++nLocal4;
    ((Object_1447F1770*)nLocal4)->n00 = ((Object_1447F1770_1*)nLocal1)->n00;
    ++nLocal4;
    ++nLocal1;
    ((Object_1447F1770*)nLocal4)->n00 = ((Object_1447F1770_1*)nLocal1)->n00;
    ++nLocal4;
    ++nLocal1;
L_47F1910:;
    if ((void*)nLocal1 < pLocal3)
    {
        unsigned int nLocal8 = 3;
        unsigned long long nLocal9 = nLocal1;
        unsigned int nLocal10;
        unsigned long long nLocal11;
        unsigned int nLocal12;
        if (((unsigned char*)((void*)nLocal1))[0] == ((unsigned char*)((void*)nLocal1))[-1] && (((unsigned char*)((char*)(void*)nLocal1 - 1))[0] | ((unsigned char*)((char*)(void*)nLocal1 - 1))[1] << 8) == (((Object_1447F1770_1*)nLocal1)->a01[0] | ((Object_1447F1770_1*)nLocal1)->a01[1] << 8))
        {
            nLocal10 = 1;
            nLocal1 += 3;
            nLocal11 = nLocal9 + 2;
        }
        else
        {
            nLocal12 = ((unsigned char*)((void*)nLocal1))[0] | ((unsigned char*)((void*)nLocal1))[1] << 8;
            nLocal12 ^= (((Object_1447F1770_1*)nLocal1)->a01[0] | ((Object_1447F1770_1*)nLocal1)->a01[1] << 8) ^ nLocal12 >> 3;
            nLocal12 &= 0x1FFF;
            pLocal5 = (Object_1447F1770_2*)(&aLocal6[nLocal12]);
            nLocal11 = (unsigned long long)aLocal6[nLocal12];
            nLocal10 = (unsigned int)(nLocal9 - nLocal11);
            pLocal5->p00 = (void*)nLocal9;
            int nLocal14;
            int nLocal13;
            int nLocal15;
            int nLocal17;
            int nLocal16;
            int nLocal18;
            if (nLocal10 == 0 || nLocal10 >= 0x11FFD || (nLocal13 = ((Object_1447F1770_4*)nLocal11)->n00, nLocal14 = ((Object_1447F1770_1*)nLocal1)->n00, ++nLocal1, ++nLocal11, nLocal13 != nLocal14) || (nLocal15 = ((Object_1447F1770_4*)nLocal11)->n00, nLocal16 = ((Object_1447F1770_1*)nLocal1)->n00, ++nLocal1, ++nLocal11, nLocal15 != nLocal16) || (nLocal17 = ((Object_1447F1770_4*)nLocal11)->n00, nLocal18 = ((Object_1447F1770_1*)nLocal1)->n00, ++nLocal1, ++nLocal11, nLocal17 != nLocal18))
            {
                goto L_47F22D8;
            }
            if (nLocal10 >= 0x1FFF)
            {
                int nLocal19 = ((Object_1447F1770_1*)nLocal1)->n00;
                int nLocal20 = ((Object_1447F1770_4*)nLocal11)->n00;
                ++nLocal11;
                ++nLocal1;
                int nLocal22;
                int nLocal21;
                if (nLocal19 != nLocal20 || (nLocal21 = ((Object_1447F1770_1*)nLocal1)->n00, nLocal22 = ((Object_1447F1770_4*)nLocal11)->n00, ++nLocal11, ++nLocal1, nLocal21 != nLocal22))
                {
                    goto L_47F22D8;
                }
                nLocal8 += 2;
            }
        }
        nLocal1 = nLocal9 + (unsigned long long)nLocal8;
        --nLocal10;
        if (nLocal10 == 0)
        {
            unsigned char nLocal23 = ((unsigned char*)((void*)nLocal1))[-1];
            while (nLocal1 < nLocal2)
            {
                int nLocal24 = ((Object_1447F1770_4*)nLocal11)->n00;
                int nLocal25 = nLocal23;
                ++nLocal11;
                if (nLocal24 != nLocal25)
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
                int nLocal26 = ((Object_1447F1770_4*)nLocal11)->n00;
                int nLocal27 = ((Object_1447F1770_1*)nLocal1)->n00;
                ++nLocal1;
                ++nLocal11;
                if (nLocal26 != nLocal27)
                {
                    break;
                }
                int nLocal28 = ((Object_1447F1770_4*)nLocal11)->n00;
                int nLocal29 = ((Object_1447F1770_1*)nLocal1)->n00;
                ++nLocal1;
                ++nLocal11;
                if (nLocal28 != nLocal29)
                {
                    break;
                }
                int nLocal30 = ((Object_1447F1770_4*)nLocal11)->n00;
                int nLocal31 = ((Object_1447F1770_1*)nLocal1)->n00;
                ++nLocal1;
                ++nLocal11;
                if (nLocal30 != nLocal31)
                {
                    break;
                }
                int nLocal32 = ((Object_1447F1770_4*)nLocal11)->n00;
                int nLocal33 = ((Object_1447F1770_1*)nLocal1)->n00;
                ++nLocal1;
                ++nLocal11;
                if (nLocal32 != nLocal33)
                {
                    break;
                }
                int nLocal34 = ((Object_1447F1770_4*)nLocal11)->n00;
                int nLocal35 = ((Object_1447F1770_1*)nLocal1)->n00;
                ++nLocal1;
                ++nLocal11;
                if (nLocal34 != nLocal35)
                {
                    break;
                }
                int nLocal36 = ((Object_1447F1770_4*)nLocal11)->n00;
                int nLocal37 = ((Object_1447F1770_1*)nLocal1)->n00;
                ++nLocal1;
                ++nLocal11;
                if (nLocal36 != nLocal37)
                {
                    break;
                }
                int nLocal38 = ((Object_1447F1770_4*)nLocal11)->n00;
                int nLocal39 = ((Object_1447F1770_1*)nLocal1)->n00;
                ++nLocal1;
                ++nLocal11;
                if (nLocal38 != nLocal39)
                {
                    break;
                }
                int nLocal40 = ((Object_1447F1770_4*)nLocal11)->n00;
                int nLocal41 = ((Object_1447F1770_1*)nLocal1)->n00;
                ++nLocal1;
                ++nLocal11;
                if (nLocal40 != nLocal41)
                {
                    break;
                }
                while (nLocal1 < nLocal2)
                {
                    int nLocal42 = ((Object_1447F1770_4*)nLocal11)->n00;
                    int nLocal43 = ((Object_1447F1770_1*)nLocal1)->n00;
                    ++nLocal1;
                    ++nLocal11;
                    if (nLocal42 != nLocal43)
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
        if (nLocal10 < 0x1FFF)
        {
            if (nLocal8 < 7)
            {
                ((Object_1447F1770*)nLocal4)->n00 = (unsigned char)((nLocal8 << 5) + (nLocal10 >> 8));
                ++nLocal4;
                ((Object_1447F1770*)nLocal4)->n00 = (unsigned char)(nLocal10 & 255);
                ++nLocal4;
            }
            else
            {
                ((Object_1447F1770*)nLocal4)->n00 = (unsigned char)((nLocal10 >> 8) + 224);
                ++nLocal4;
                nLocal8 -= 7;
                for (; nLocal8 >= 255; nLocal8 -= 255)
                {
                    ((Object_1447F1770*)nLocal4)->n00 = 255;
                    ++nLocal4;
                }
                ((Object_1447F1770*)nLocal4)->n00 = *(unsigned char*)((char*)&nLocal8 + 0);
                ++nLocal4;
                ((Object_1447F1770*)nLocal4)->n00 = (unsigned char)(nLocal10 & 255);
                ++nLocal4;
            }
        }
        else
        {
            if (nLocal8 < 7)
            {
                nLocal10 -= 0x1FFF;
                ((Object_1447F1770*)nLocal4)->n00 = (unsigned char)((nLocal8 << 5) + 31);
                ++nLocal4;
                ((Object_1447F1770*)nLocal4)->n00 = 255;
                ++nLocal4;
                ((Object_1447F1770*)nLocal4)->n00 = (unsigned char)(nLocal10 >> 8);
                ++nLocal4;
                ((Object_1447F1770*)nLocal4)->n00 = (unsigned char)(nLocal10 & 255);
                ++nLocal4;
            }
            else
            {
                nLocal10 -= 0x1FFF;
                ((Object_1447F1770*)nLocal4)->n00 = 255;
                ++nLocal4;
                nLocal8 -= 7;
                for (; nLocal8 >= 255; nLocal8 -= 255)
                {
                    ((Object_1447F1770*)nLocal4)->n00 = 255;
                    ++nLocal4;
                }
                ((Object_1447F1770*)nLocal4)->n00 = *(unsigned char*)((char*)&nLocal8 + 0);
                ++nLocal4;
                ((Object_1447F1770*)nLocal4)->n00 = 255;
                ++nLocal4;
                ((Object_1447F1770*)nLocal4)->n00 = (unsigned char)(nLocal10 >> 8);
                ++nLocal4;
                ((Object_1447F1770*)nLocal4)->n00 = (unsigned char)(nLocal10 & 255);
                ++nLocal4;
            }
        }
        nLocal12 = ((unsigned char*)((void*)nLocal1))[0] | ((unsigned char*)((void*)nLocal1))[1] << 8;
        nLocal12 ^= (((Object_1447F1770_1*)nLocal1)->a01[0] | ((Object_1447F1770_1*)nLocal1)->a01[1] << 8) ^ nLocal12 >> 3;
        nLocal12 &= 0x1FFF;
        aLocal6[nLocal12] = (long long)nLocal1;
        ++nLocal1;
        nLocal12 = ((unsigned char*)((void*)nLocal1))[0] | ((unsigned char*)((void*)nLocal1))[1] << 8;
        nLocal12 ^= (((Object_1447F1770_1*)nLocal1)->a01[0] | ((Object_1447F1770_1*)nLocal1)->a01[1] << 8) ^ nLocal12 >> 3;
        nLocal12 &= 0x1FFF;
        aLocal6[nLocal12] = (long long)nLocal1;
        ++nLocal1;
        ((Object_1447F1770*)nLocal4)->n00 = 31;
        ++nLocal4;
        goto L_47F1910;
L_47F22D8:;
        ((Object_1447F1770*)nLocal4)->n00 = ((Object_1447F1770_3*)nLocal9)->n00;
        ++nLocal4;
        ++nLocal9;
        nLocal1 = nLocal9;
        ++nLocal7;
        if (nLocal7 == 32)
        {
            nLocal7 = 0;
            ((Object_1447F1770*)nLocal4)->n00 = 31;
            ++nLocal4;
        }
        goto L_47F1910;
    }
    ++nLocal2;
    while (nLocal1 <= nLocal2)
    {
        ((Object_1447F1770*)nLocal4)->n00 = ((Object_1447F1770_1*)nLocal1)->n00;
        ++nLocal4;
        ++nLocal1;
        ++nLocal7;
        if (nLocal7 == 32)
        {
            nLocal7 = 0;
            ((Object_1447F1770*)nLocal4)->n00 = 31;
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
    pArg3->n00 = (unsigned char)(pArg3->n00 | 32);
    return (int)(nLocal4 - (long long)pArg3);
}
